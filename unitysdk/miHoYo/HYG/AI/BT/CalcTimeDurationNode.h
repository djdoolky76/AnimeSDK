#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CALCTIMEDURATIONNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9F01C80)
#define MIHOYO_HYG_AI_BT_CALCTIMEDURATIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F01DD0)
#define MIHOYO_HYG_AI_BT_CALCTIMEDURATIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9F01DC0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CalcTimeDurationNode_TypeDefinitionIndex = 23352;

	class CalcTimeDurationNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _targetTimeStampGetter; // 0x58
		::System::UInt32 _durationKey; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* A231643D66EA056C, ::System::UInt32 FEA720EAFB7223BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CALCTIMEDURATIONNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A231643D66EA056C, FEA720EAFB7223BA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CALCTIMEDURATIONNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CALCTIMEDURATIONNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
