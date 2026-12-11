#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define MIHOYO_HYG_TRIGGERINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB000460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TriggerInfoBase_TypeDefinitionIndex = 5854;

	class TriggerInfoBase : public ::System::Object
	{
	public:
		::System::Boolean isExit; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 fromId; // 0x14
		::System::Boolean isNpc; // 0x18
		::System::Byte _padding1[0x3];
		::System::UInt32 targetId; // 0x1C
		::miHoYo::HYG::AI::SelectSceneInfo* sceneInfo; // 0x20
		::miHoYo::HYG::PositionInfo* posInfo; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRIGGERINFOBASE__CTOR_OFFSET))(this);
		}
	};
}
