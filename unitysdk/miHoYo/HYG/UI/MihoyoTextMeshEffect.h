#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/UnityEngine/UIVertex.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class VertexHelper; }

#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_AWAKE_OFFSET UNITYSDK_OFFSET(0xA108DF0)
#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xA1086F0)
#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA1090A0)
#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xA109150)
#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_SETCURRCHARNUM_OFFSET UNITYSDK_OFFSET(0xA108C00)
#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_SETLASTCHARALPHA_OFFSET UNITYSDK_OFFSET(0xA108CE0)
#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT__CCTOR_OFFSET UNITYSDK_OFFSET(0xA108BB0)
#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xA108DC0)
#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT___IFIXBASEPROXY_AWAKE_OFFSET UNITYSDK_OFFSET(0xA108DE0)
#define MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA109140)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MihoyoTextMeshEffect_TypeDefinitionIndex = 23871;

	class MihoyoTextMeshEffect : public ::UnityEngine::UI::BaseMeshEffect
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>** StaticGet__vertices()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIVertex>**)Il2CppClass::FromTypeDefinitionIndex(MihoyoTextMeshEffect_TypeDefinitionIndex)->GetStaticField(0x9A70, 2);
		}
		::System::Int32 _charNum; // 0x28
		::System::Byte _lastCharAlpha; // 0x2C
		::System::Boolean _isActive; // 0x2D

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_MODIFYMESH_OFFSET))(this, F283C7E903021598);
		}

		::System::Void SetCurrCharNum(::System::Int32 BCA35B8171EDB34F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_SETCURRCHARNUM_OFFSET))(this, BCA35B8171EDB34F);
		}

		::System::Void SetLastCharAlpha(::System::Byte B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_SETLASTCHARALPHA_OFFSET))(this, B1F5523E009FF59F);
		}

		::System::Void __iFixBaseProxy_Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT___IFIXBASEPROXY_AWAKE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_ONENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void SetActive(::System::Boolean E6B76E4E056B1DF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOTEXTMESHEFFECT_SETACTIVE_OFFSET))(this, E6B76E4E056B1DF3);
		}
	};
}
