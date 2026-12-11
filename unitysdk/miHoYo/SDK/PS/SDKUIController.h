#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PS/SDKUIController_Direction.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/MiHoYo/SDK/PS/SDKUIRect.h"

namespace MiHoYo::SDK::PS { class SDKUIDialog; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Selectable; }

#define MIHOYO_SDK_PS_SDKUICONTROLLER_GETACTIVEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x13F43460)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13F43FE0)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_HIGHLIGHTNEXTGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x13F42EA0)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_SEARCHNEXTHIGHLIGHTGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x13F43570)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13F43FF0)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x13F43FD0)
#define MIHOYO_SDK_PS_SDKUICONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x13F44020)
#define MIHOYO_SDK_PS_SDKUICONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x13F44000)

namespace MiHoYo::SDK::PS
{
	inline static constexpr unsigned int SDKUIController_TypeDefinitionIndex = 44424;

	class SDKUIController : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MiHoYo::SDK::PS::SDKUIController** StaticGet__Instance_k__BackingField()
		{
			return (::MiHoYo::SDK::PS::SDKUIController**)Il2CppClass::FromTypeDefinitionIndex(SDKUIController_TypeDefinitionIndex)->GetStaticField(0x23C78, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PS_SDKUICONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void HighlightNextGameObject(::MiHoYo::SDK::PS::SDKUIController_Direction EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PS::SDKUIController_Direction))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PS_SDKUICONTROLLER_HIGHLIGHTNEXTGAMEOBJECT_OFFSET))(this, EB43923D60F530A4);
		}

		::UnityEngine::GameObject* GetActiveGameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PS_SDKUICONTROLLER_GETACTIVEGAMEOBJECT_OFFSET))(this);
		}

		::UnityEngine::GameObject* SearchNextHighlightGameObject(::MiHoYo::SDK::PS::SDKUIController_Direction EB43923D60F530A4, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::UI::Selectable*>* F1E6B81FCABF775F, ::MiHoYo::SDK::PS::SDKUIRect A370F9E8F1C57E6F, ::MiHoYo::SDK::PS::SDKUIDialog* F08AB9117EBA5BD1, ::MiHoYo::SDK::PS::SDKUIRect A5884A04A3DAABD9)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::MiHoYo::SDK::PS::SDKUIController_Direction, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::UI::Selectable*>*, ::MiHoYo::SDK::PS::SDKUIRect, ::MiHoYo::SDK::PS::SDKUIDialog*, ::MiHoYo::SDK::PS::SDKUIRect))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PS_SDKUICONTROLLER_SEARCHNEXTHIGHLIGHTGAMEOBJECT_OFFSET))(this, EB43923D60F530A4, F1E6B81FCABF775F, A370F9E8F1C57E6F, F08AB9117EBA5BD1, A5884A04A3DAABD9);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PS_SDKUICONTROLLER_START_OFFSET))(this);
		}

		static ::MiHoYo::SDK::PS::SDKUIController* get_Instance()
		{
			return ((::MiHoYo::SDK::PS::SDKUIController*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PS_SDKUICONTROLLER_GET_INSTANCE_OFFSET))();
		}

		static ::System::Void set_Instance(::MiHoYo::SDK::PS::SDKUIController* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::PS::SDKUIController*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PS_SDKUICONTROLLER_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PS_SDKUICONTROLLER_UPDATE_OFFSET))(this);
		}
	};
}
