#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Enum; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCTRLUIITEMSELECTORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC12AC20)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_PlayerCtrlUIItemSelectorData_TypeDefinitionIndex = 11656;

	class PlayerControlConfig_PlayerCtrlUIItemSelectorData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Enum*>* selectedList; // 0x10
		::System::Action_1<::System::Collections::Generic::List_1<::System::Enum*>*>* callback; // 0x18
		::System::Type* type; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCTRLUIITEMSELECTORDATA__CTOR_OFFSET))(this);
		}
	};
}
