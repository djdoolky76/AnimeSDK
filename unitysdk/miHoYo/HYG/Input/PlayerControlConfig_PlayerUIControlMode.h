#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerCtrlUIItem.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Enum; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_PlayerCtrlUIItemSelectorData; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERUICONTROLMODE_GET__SELECTORDATA_OFFSET UNITYSDK_OFFSET(0xC12AA00)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERUICONTROLMODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC12AEC0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERUICONTROLMODE_ONDEFAULTSELECTED_OFFSET UNITYSDK_OFFSET(0xC12AC30)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERUICONTROLMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC12AFF0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_PlayerUIControlMode_TypeDefinitionIndex = 11654;

	class PlayerControlConfig_PlayerUIControlMode : public ::System::Object
	{
	public:
		::System::String* nameEn; // 0x10
		::System::String* nameCn; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::PlayerCtrlUIItem>* defaultMode; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERUICONTROLMODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_PlayerCtrlUIItemSelectorData* get__selectorData()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_PlayerCtrlUIItemSelectorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERUICONTROLMODE_GET__SELECTORDATA_OFFSET))(this);
		}

		::System::Void OnDefaultSelected(::System::Collections::Generic::List_1<::System::Enum*>* A4EC6BB9DFA89506)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Enum*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERUICONTROLMODE_ONDEFAULTSELECTED_OFFSET))(this, A4EC6BB9DFA89506);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERUICONTROLMODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
