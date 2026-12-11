#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define MIHOYO_HYG_POSCONDITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA76BA50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PosConditionInfo_TypeDefinitionIndex = 2920;

	class PosConditionInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::PositionInfo* posInfo; // 0x10
		::miHoYo::HYG::AI::SelectSceneInfo* sceneInfo; // 0x18
		::System::Boolean isSetPos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSCONDITIONINFO__CTOR_OFFSET))(this);
		}
	};
}
