#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SublineDecoratorNode.h"

class BFD9AAC7E7BF452C;
class F007DC6D2BF25E2A;
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_TIMELIMIT_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0x864B1C0)
#define MIHOYO_HYG_AI_BT_TIMELIMIT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x864B090)
#define MIHOYO_HYG_AI_BT_TIMELIMIT_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0x864B020)
#define MIHOYO_HYG_AI_BT_TIMELIMIT_UPDATE_OFFSET UNITYSDK_OFFSET(0x864AE70)
#define MIHOYO_HYG_AI_BT_TIMELIMIT__CTOR_OFFSET UNITYSDK_OFFSET(0x864B150)
#define MIHOYO_HYG_AI_BT_TIMELIMIT___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x864AE60)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int TimeLimit_TypeDefinitionIndex = 282;

	class TimeLimit : public ::miHoYo::HYG::AI::BT::SublineDecoratorNode
	{
	public:
		::BFD9AAC7E7BF452C* _mdData; // 0x68
		::System::Single _time; // 0x70

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TIMELIMIT__CTOR_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153, E593720934ACDA9A);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TIMELIMIT___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TIMELIMIT_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TIMELIMIT_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TIMELIMIT_INITIALIZE_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TIMELIMIT_GET_REPDATA_OFFSET))(this);
		}
	};
}
