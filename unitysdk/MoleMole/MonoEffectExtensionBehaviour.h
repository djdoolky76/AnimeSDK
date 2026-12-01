#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectPluginMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Light; }
namespace XftWeapon { class XWeaponTrail; }

#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_AWAKE_OFFSET UNITYSDK_OFFSET(0x1513AB80)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_GET_ANIMATORS_OFFSET UNITYSDK_OFFSET(0x1513A6A0)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_GET_DIROVERRIDELIGHT_OFFSET UNITYSDK_OFFSET(0x1513A940)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_GET_ISALLCOMPONENTSCACHED_OFFSET UNITYSDK_OFFSET(0x1513A5F0)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_GET_XWEAPONS_OFFSET UNITYSDK_OFFSET(0x1513A7F0)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_JJCAHAAGJGF_OFFSET UNITYSDK_OFFSET(0x1513ACE0)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_SETBOOLBYNAME_OFFSET UNITYSDK_OFFSET(0x1513AF90)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_SETFLOATBYNAME_OFFSET UNITYSDK_OFFSET(0x1513B1A0)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_SETINTBYNAME_OFFSET UNITYSDK_OFFSET(0x1513B3C0)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_SETTRIGGERBYNAME_OFFSET UNITYSDK_OFFSET(0x1513AD90)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_UPDATECACHESERIALIZEDATA_OFFSET UNITYSDK_OFFSET(0x1513AC60)
#define MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1513B5D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectExtensionBehaviour_TypeDefinitionIndex = 94773;

	class MonoEffectExtensionBehaviour : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::MonoEffectPluginMask _MonoEffectPluginMask; // 0x18
		::System::Boolean isNewVersion; // 0x38
		::System::Byte _padding0[0x7];
		::Il2CppArray<::UnityEngine::Animator*>* _animators; // 0x40
		::Il2CppArray<::XftWeapon::XWeaponTrail*>* _xWeapons; // 0x48
		::UnityEngine::Light* _dirOverrideLight; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsAllComponentsCached()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_GET_ISALLCOMPONENTSCACHED_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Animator*>* get_animators()
		{
			return ((::Il2CppArray<::UnityEngine::Animator*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_GET_ANIMATORS_OFFSET))(this);
		}

		::Il2CppArray<::XftWeapon::XWeaponTrail*>* get_xWeapons()
		{
			return ((::Il2CppArray<::XftWeapon::XWeaponTrail*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_GET_XWEAPONS_OFFSET))(this);
		}

		::UnityEngine::Light* get_dirOverrideLight()
		{
			return ((::UnityEngine::Light*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_GET_DIROVERRIDELIGHT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateCacheSerializeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_UPDATECACHESERIALIZEDATA_OFFSET))(this);
		}

		::System::Void SetTriggerByName(::System::String* NEMKIJAJPDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_SETTRIGGERBYNAME_OFFSET))(this, NEMKIJAJPDC);
		}

		::System::Void SetBoolByName(::System::String* NEMKIJAJPDC, ::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_SETBOOLBYNAME_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
		}

		::System::Void SetFloatByName(::System::String* NEMKIJAJPDC, ::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_SETFLOATBYNAME_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
		}

		::System::Void SetIntByName(::System::String* NEMKIJAJPDC, ::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_SETINTBYNAME_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
		}

		::System::Void JJCAHAAGJGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTEXTENSIONBEHAVIOUR_JJCAHAAGJGF_OFFSET))(this);
		}
	};
}
