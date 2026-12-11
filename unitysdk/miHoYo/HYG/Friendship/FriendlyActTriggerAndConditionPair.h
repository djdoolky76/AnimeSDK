#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActConditionType.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGERANDCONDITIONPAIR_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0xAA1A3C0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGERANDCONDITIONPAIR_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xAA1A3A0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGERANDCONDITIONPAIR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA1A3D0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGERANDCONDITIONPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0xAA1A3B0)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendlyActTriggerAndConditionPair_TypeDefinitionIndex = 3763;

	struct alignas(4) FriendlyActTriggerAndConditionPair
	{
		::HYGProtoTool::FriendlyActTriggerType _trigger; // 0x10
		::HYGProtoTool::FriendlyActConditionType _condition; // 0x14

		::System::Void _ctor(::HYGProtoTool::FriendlyActTriggerType E85323CF2D84D60D, ::HYGProtoTool::FriendlyActConditionType FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActTriggerType, ::HYGProtoTool::FriendlyActConditionType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGERANDCONDITIONPAIR__CTOR_OFFSET))(this, E85323CF2D84D60D, FB8DE5CB89BC8E69);
		}

		::HYGProtoTool::FriendlyActTriggerType get_Trigger()
		{
			return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGERANDCONDITIONPAIR_GET_TRIGGER_OFFSET))(this);
		}

		::HYGProtoTool::FriendlyActConditionType get_Condition()
		{
			return ((::HYGProtoTool::FriendlyActConditionType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGERANDCONDITIONPAIR_GET_CONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTTRIGGERANDCONDITIONPAIR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
