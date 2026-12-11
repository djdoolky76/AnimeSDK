#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTree; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities { class BehaviourTreeTask; }

#define MIHOYO_HYG_AI_BT_BTCREATECONTEXT_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0x9E55EC0)
#define MIHOYO_HYG_AI_BT_BTCREATECONTEXT_SETUP_OFFSET UNITYSDK_OFFSET(0x9E55FD0)
#define MIHOYO_HYG_AI_BT_BTCREATECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x9E55EB0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BtCreateContext_TypeDefinitionIndex = 23183;

	class BtCreateContext : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::BehaviourTreeTask* agent; // 0x10
		::miHoYo::HYG::DataSharing::ConfigVarContext* configVarContext; // 0x18
		::miHoYo::HYG::AI::BT::BehaviourTree* tree; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* nodes; // 0x28
		::System::UInt64 entGuid; // 0x30
		::System::Int32 refIndex; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTCREATECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTCREATECONTEXT_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::System::Void Setup(::miHoYo::HYG::Entities::BehaviourTreeTask* A0554493DC7820D1, ::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BehaviourTreeTask*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTCREATECONTEXT_SETUP_OFFSET))(this, A0554493DC7820D1, F47F775984A7CB0B);
		}
	};
}
