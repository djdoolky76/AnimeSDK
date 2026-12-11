#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ISPOINTEROVERKEY_OFFSET UNITYSDK_OFFSET(0xBB44B60)
#define MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBB44A30)
#define MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBB44920)
#define MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xBB451D0)
#define MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xBB450A0)
#define MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB45320)
#define MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xBB45300)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int MouseInUIKey_TypeDefinitionIndex = 9996;

	class MouseInUIKey : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet__registeredKeys()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MouseInUIKey_TypeDefinitionIndex)->GetStaticField(0xCFB0, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>** StaticGet__raycastResults()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>**)Il2CppClass::FromTypeDefinitionIndex(MouseInUIKey_TypeDefinitionIndex)->GetStaticField(0xCFB8, 2);
		}
		::System::UInt32 tutorialKey; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ONDISABLE_OFFSET))(this);
		}

		static ::System::Boolean IsPointerOverKey(::System::UInt32 A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ISPOINTEROVERKEY_OFFSET))(A4976DFCF4542F84);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MOUSEINUIKEY_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}
	};
}
