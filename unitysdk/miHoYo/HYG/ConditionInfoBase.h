#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoType.h"
#include "unitysdk/miHoYo/HYG/ConditionModuleType.h"

namespace HYGProtoTool::Condition { class DetailCondition; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_CONDITIONINFOBASE_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0xD1EB9E0)
#define MIHOYO_HYG_CONDITIONINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1EBA80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConditionInfoBase_TypeDefinitionIndex = 17600;

	class ConditionInfoBase : public ::System::Object
	{
	public:
		::HYGProtoTool::Condition::DetailCondition* cfgCondition; // 0x10
		::System::Action_1<::System::UInt64>* triggerAction; // 0x18
		::HYGProtoTool::Condition::ConditionFinishType finishType; // 0x20
		::System::Boolean isSaveToServer; // 0x24
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::ConditionInfoType infoType; // 0x28
		::miHoYo::HYG::ConditionModuleType moduleType; // 0x2C
		::System::UInt64 guid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONINFOBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONDITIONINFOBASE_ISTRIGGER_OFFSET))(this);
		}
	};
}
