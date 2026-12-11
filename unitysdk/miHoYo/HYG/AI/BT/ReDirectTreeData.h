#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_AI_BT_REDIRECTTREEDATA_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xCEB42C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ReDirectTreeData_TypeDefinitionIndex = 16616;

	struct alignas(8) ReDirectTreeData
	{
		::System::Int32 configId; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::BT::BehaviourTreeGraph*>* picker; // 0x18
		::miHoYo::HYG::DataSharing::BbVarParams* parameters; // 0x20
		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* graph; // 0x28

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REDIRECTTREEDATA_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}
	};
}
