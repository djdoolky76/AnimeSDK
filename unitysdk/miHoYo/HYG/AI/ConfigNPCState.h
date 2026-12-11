#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define MIHOYO_HYG_AI_CONFIGNPCSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD0EE620)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int ConfigNPCState_TypeDefinitionIndex = 17261;

	class ConfigNPCState : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::SelectSceneInfo* scene; // 0x10
		::miHoYo::HYG::PositionInfo* position; // 0x18
		::System::Boolean directSetPos; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 configID; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_CONFIGNPCSTATE__CTOR_OFFSET))(this);
		}
	};
}
