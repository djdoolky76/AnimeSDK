#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_REGISTERMEETUPASPERFORMANCENODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xBA1CF00)
#define MIHOYO_HYG_AI_BT_REGISTERMEETUPASPERFORMANCENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA1CBE0)
#define MIHOYO_HYG_AI_BT_REGISTERMEETUPASPERFORMANCENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA1CEA0)
#define MIHOYO_HYG_AI_BT_REGISTERMEETUPASPERFORMANCENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA1CF80)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RegisterMeetupAsPerformanceNode_TypeDefinitionIndex = 9657;

	class RegisterMeetupAsPerformanceNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _performanceIdVar; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _isOneTime; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _actor1; // 0x68
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _actor0; // 0x70

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* FAFAAE821CDDBDDE, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* EF142EAD763A7821, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* BDFC5C3597079FC1, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* A5BF776827CE31E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REGISTERMEETUPASPERFORMANCENODE__CTOR_OFFSET))(this, A49D34EC4D431153, FAFAAE821CDDBDDE, EF142EAD763A7821, BDFC5C3597079FC1, A5BF776827CE31E8);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REGISTERMEETUPASPERFORMANCENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REGISTERMEETUPASPERFORMANCENODE_FINALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REGISTERMEETUPASPERFORMANCENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
