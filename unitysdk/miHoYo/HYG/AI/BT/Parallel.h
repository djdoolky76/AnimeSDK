#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeLinesNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ParallelFinishMode.h"

class BF24E3F2B0F3666D;
class F007DC6D2BF25E2A;
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_PARALLEL_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xB1467B0)
#define MIHOYO_HYG_AI_BT_PARALLEL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB1466E0)
#define MIHOYO_HYG_AI_BT_PARALLEL_RUNMAINNODE_OFFSET UNITYSDK_OFFSET(0xB146280)
#define MIHOYO_HYG_AI_BT_PARALLEL_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xB1467C0)
#define MIHOYO_HYG_AI_BT_PARALLEL_UPDATE_OFFSET UNITYSDK_OFFSET(0xB146390)
#define MIHOYO_HYG_AI_BT_PARALLEL__CTOR_OFFSET UNITYSDK_OFFSET(0xB146230)
#define MIHOYO_HYG_AI_BT_PARALLEL___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB1467A0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int Parallel_TypeDefinitionIndex = 6463;

	class Parallel : public ::miHoYo::HYG::AI::BT::CompositeLinesNode
	{
	public:
		::BF24E3F2B0F3666D* _mdData; // 0x60
		::miHoYo::HYG::AI::BT::ParallelFinishMode _finishMode; // 0x68

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E72C15F04FA3CC05, ::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::ParallelFinishMode FA3FE9DEE9AB89A9)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::System::Int32, ::miHoYo::HYG::AI::BT::ParallelFinishMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLEL__CTOR_OFFSET))(this, E72C15F04FA3CC05, A49D34EC4D431153, FA3FE9DEE9AB89A9);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult RunMainNode(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLEL_RUNMAINNODE_OFFSET))(this, E137857F053F828C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLEL_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLEL_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLEL___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLEL_GET_REPDATA_OFFSET))(this);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLEL_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
