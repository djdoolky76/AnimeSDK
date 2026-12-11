#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class UIManager; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_SDK_UIMANAGERFACADE_DESTROYALLUI_OFFSET UNITYSDK_OFFSET(0x13E44AA0)
#define MIHOYO_SDK_UIMANAGERFACADE_ENABLEUITRACKING_OFFSET UNITYSDK_OFFSET(0x13E44830)
#define MIHOYO_SDK_UIMANAGERFACADE_GET_INSATANCE_OFFSET UNITYSDK_OFFSET(0x13E44960)
#define MIHOYO_SDK_UIMANAGERFACADE_ISENABLEUITRACKING_OFFSET UNITYSDK_OFFSET(0x13E44820)
#define MIHOYO_SDK_UIMANAGERFACADE_POPUIMANAGER_OFFSET UNITYSDK_OFFSET(0x13E44840)
#define MIHOYO_SDK_UIMANAGERFACADE_PUSHUIMANAGER_OFFSET UNITYSDK_OFFSET(0x13E446F0)
#define MIHOYO_SDK_UIMANAGERFACADE_SET_INSATANCE_OFFSET UNITYSDK_OFFSET(0x13E44CF0)
#define MIHOYO_SDK_UIMANAGERFACADE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E446E0)
#define MIHOYO_SDK_UIMANAGERFACADE__CTOR_OFFSET UNITYSDK_OFFSET(0x13E44A40)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int UIManagerFacade_TypeDefinitionIndex = 43958;

	class UIManagerFacade : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::UIManagerFacade** StaticGet_sm_instance()
		{
			return (::MiHoYo::SDK::UIManagerFacade**)Il2CppClass::FromTypeDefinitionIndex(UIManagerFacade_TypeDefinitionIndex)->GetStaticField(0x23CC8, 2);
		}
		::System::Collections::Generic::HashSet_1<::MiHoYo::SDK::UIManager*>* m_setUIManager; // 0x10
		::System::Boolean m_bEnableUITracking; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIMANAGERFACADE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIMANAGERFACADE__CTOR_OFFSET))(this);
		}

		::System::Void PushUIManager(::MiHoYo::SDK::UIManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UIManager*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIMANAGERFACADE_PUSHUIMANAGER_OFFSET))(this, E2A7541B53137C75);
		}

		::System::Void EnableUITracking(::System::Boolean FF2AB924F81C318A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIMANAGERFACADE_ENABLEUITRACKING_OFFSET))(this, FF2AB924F81C318A);
		}

		::System::Boolean IsEnableUITracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIMANAGERFACADE_ISENABLEUITRACKING_OFFSET))(this);
		}

		::System::Void PopUIManager(::MiHoYo::SDK::UIManager* E2A7541B53137C75)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UIManager*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIMANAGERFACADE_POPUIMANAGER_OFFSET))(this, E2A7541B53137C75);
		}

		static ::MiHoYo::SDK::UIManagerFacade* get_Insatance()
		{
			return ((::MiHoYo::SDK::UIManagerFacade*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIMANAGERFACADE_GET_INSATANCE_OFFSET))();
		}

		::System::Void DestroyAllUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIMANAGERFACADE_DESTROYALLUI_OFFSET))(this);
		}

		static ::System::Void set_Insatance(::MiHoYo::SDK::UIManagerFacade* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::UIManagerFacade*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UIMANAGERFACADE_SET_INSATANCE_OFFSET))(E195662459BB85EA);
		}
	};
}
