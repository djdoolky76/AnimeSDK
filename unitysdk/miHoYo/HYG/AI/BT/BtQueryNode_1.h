#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECE19F97AE76B066.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BtQueryNode.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTQueryNode; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BtQueryNode_1_TypeDefinitionIndex = 25575;

	template <typename T>
	class BtQueryNode_1 : public ::miHoYo::HYG::AI::BT::BtQueryNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTQueryNode* _cfg; // 0x0
		::miHoYo::HYG::AI::BT::BtQueryNode* _next; // 0x0
		::ECE19F97AE76B066 _ctx; // 0x0
		::System::Boolean _found; // 0x0
		::System::Int32 _curQueryIndex; // 0x0
		::System::Action_1<::miHoYo::HYG::QueryListResult_1<T>>* _callback; // 0x0
		::System::Action_2<::System::Boolean, T>* _callbackOne; // 0x0
		::System::Action_1<::miHoYo::HYG::QueryListResult_1<T>>* _callbackWithNext; // 0x0
		::System::Collections::Generic::List_1<T>* _cacheResList; // 0x0
		::miHoYo::HYG::DataSharing::BlackboardVar* _blackboardVar; // 0x0
		::System::Boolean _syncRun; // 0x0
	};
}
