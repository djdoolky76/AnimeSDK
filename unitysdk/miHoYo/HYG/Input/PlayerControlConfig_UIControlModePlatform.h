#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerCtrlUIItem.h"

namespace System { class Enum; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_PlayerCtrlUIItemSelectorData; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_UICONTROLMODEPLATFORM_GET__SELECTORDATA_OFFSET UNITYSDK_OFFSET(0xC12B000)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_UICONTROLMODEPLATFORM_ONDEFAULTSELECTED_OFFSET UNITYSDK_OFFSET(0xC12B220)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_UICONTROLMODEPLATFORM__CTOR_OFFSET UNITYSDK_OFFSET(0xC12B4C0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_UIControlModePlatform_TypeDefinitionIndex = 11655;

	class PlayerControlConfig_UIControlModePlatform : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::ControlModeType controlModeType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::PlayerCtrlUIItem>* items; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_UICONTROLMODEPLATFORM__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_PlayerCtrlUIItemSelectorData* get__selectorData()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_PlayerCtrlUIItemSelectorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_UICONTROLMODEPLATFORM_GET__SELECTORDATA_OFFSET))(this);
		}

		::System::Void OnDefaultSelected(::System::Collections::Generic::List_1<::System::Enum*>* A4EC6BB9DFA89506)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Enum*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_UICONTROLMODEPLATFORM_ONDEFAULTSELECTED_OFFSET))(this, A4EC6BB9DFA89506);
		}
	};
}
