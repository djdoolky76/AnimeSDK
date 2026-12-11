#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

class PerformTriggerInfo;
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_RegInfo; }

#define MIHOYO_HYG_AI_BT_REGISTERPERFORMANCENODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x8902CA0)
#define MIHOYO_HYG_AI_BT_REGISTERPERFORMANCENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8902A60)
#define MIHOYO_HYG_AI_BT_REGISTERPERFORMANCENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8902C20)
#define MIHOYO_HYG_AI_BT_REGISTERPERFORMANCENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8902C90)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RegisterPerformanceNode_TypeDefinitionIndex = 19698;

	class RegisterPerformanceNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _isOneTime; // 0x58
		::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* _regInfo; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::PerformTriggerInfo* BB32A3A94FB9DE23, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* A5BF776827CE31E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PerformTriggerInfo*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REGISTERPERFORMANCENODE__CTOR_OFFSET))(this, A49D34EC4D431153, BB32A3A94FB9DE23, A5BF776827CE31E8);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REGISTERPERFORMANCENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REGISTERPERFORMANCENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REGISTERPERFORMANCENODE_FINALIZE_OFFSET))(this);
		}
	};
}
