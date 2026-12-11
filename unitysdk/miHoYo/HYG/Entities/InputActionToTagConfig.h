#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/InputActionType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/miHoYo/HYG/Input/ActionTriggerType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_INPUTACTIONTOTAGCONFIG_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xC119440)
#define MIHOYO_HYG_ENTITIES_INPUTACTIONTOTAGCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1192F0)
#define MIHOYO_HYG_ENTITIES_INPUTACTIONTOTAGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC1192E0)
#define MIHOYO_HYG_ENTITIES_INPUTACTIONTOTAGCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET UNITYSDK_OFFSET(0xC119430)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InputActionToTagConfig_TypeDefinitionIndex = 11610;

	class InputActionToTagConfig : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::Entities::InputActionType actionType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* inputAction; // 0x18
		::miHoYo::HYG::Input::ActionTriggerType type; // 0x20
		::System::Boolean triggerOnZero; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INPUTACTIONTOTAGCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INPUTACTIONTOTAGCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag __iFixBaseProxy_GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INPUTACTIONTOTAGCONFIG___IFIXBASEPROXY_GETLIMITEDPARENTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetLimitedParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INPUTACTIONTOTAGCONFIG_GETLIMITEDPARENTTAG_OFFSET))(this);
		}
	};
}
