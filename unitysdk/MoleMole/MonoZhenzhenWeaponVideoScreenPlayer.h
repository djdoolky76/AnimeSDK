#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ZhenzhenWeaponVideoSceneTag.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class ZhenzhenWeaponVideoConfig; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B5AD000)
#define MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1B5AD5E0)
#define MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_MEHFLLDCOKG_OFFSET UNITYSDK_OFFSET(0x1B5AC620)
#define MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1B5AD050)
#define MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1B5AD450)
#define MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1B5AD2C0)
#define MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_SETACTIVESCENETAG_OFFSET UNITYSDK_OFFSET(0x1B5ACB90)
#define MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_SETLOOKATCAMERATRANSFORM_OFFSET UNITYSDK_OFFSET(0x1B5AC5C0)
#define MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5AD630)

namespace MoleMole
{
	inline static constexpr unsigned int MonoZhenzhenWeaponVideoScreenPlayer_TypeDefinitionIndex = 76657;

	class MonoZhenzhenWeaponVideoScreenPlayer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::ZhenzhenWeaponVideoConfig*>* _configs; // 0x18
		::System::Single updateInterval; // 0x20
		::System::Single ODLKHDOCOJL; // 0x24
		::MoleMole::ZhenzhenWeaponVideoSceneTag BLBKJAMNDJI; // 0x28
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::MoleMole::ZhenzhenWeaponVideoConfig*>* CBFFGNBNAMP; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* PLFOMPNKLOM; // 0x38
		::System::Boolean DHJKCIHGPKO; // 0x40
		::System::Byte _padding1[0x7];
		::UnityEngine::Transform* JJDDMJNPOHM; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void SetLookAtCameraTransform(::UnityEngine::Transform* GBALJGMKHFH, ::System::Boolean HNNCAADGFKO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_SETLOOKATCAMERATRANSFORM_OFFSET))(this, GBALJGMKHFH, HNNCAADGFKO);
		}

		::System::Void SetActiveSceneTag(::MoleMole::ZhenzhenWeaponVideoSceneTag LAEKEGAHBNM)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ZhenzhenWeaponVideoSceneTag))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_SETACTIVESCENETAG_OFFSET))(this, LAEKEGAHBNM);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void MEHFLLDCOKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOZHENZHENWEAPONVIDEOSCREENPLAYER_MEHFLLDCOKG_OFFSET))(this);
		}
	};
}
