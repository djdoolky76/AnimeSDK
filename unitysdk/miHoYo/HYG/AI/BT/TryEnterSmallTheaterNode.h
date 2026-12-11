#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/SmallTheaterInitActorType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTTryEnterSmallTheaterNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_TRYENTERSMALLTHEATERNODE_ADDPARTICIPANT_OFFSET UNITYSDK_OFFSET(0xA65D810)
#define MIHOYO_HYG_AI_BT_TRYENTERSMALLTHEATERNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA65DA10)
#define MIHOYO_HYG_AI_BT_TRYENTERSMALLTHEATERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA65D7C0)
#define MIHOYO_HYG_AI_BT_TRYENTERSMALLTHEATERNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA65DA00)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int TryEnterSmallTheaterNode_TypeDefinitionIndex = 25481;

	class TryEnterSmallTheaterNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _actor0Var; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _actor1Var; // 0x60
		::miHoYo::HYG::SmallTheaterInitActorType _initActorType; // 0x68

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTTryEnterSmallTheaterNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTTryEnterSmallTheaterNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRYENTERSMALLTHEATERNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		static ::System::Void AddParticipant(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>* BFC417C0173F5AE6, ::System::String* F2E60D63268E65F0, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>*, ::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRYENTERSMALLTHEATERNODE_ADDPARTICIPANT_OFFSET))(BFC417C0173F5AE6, F2E60D63268E65F0, FACD45542242DFC4);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRYENTERSMALLTHEATERNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRYENTERSMALLTHEATERNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
