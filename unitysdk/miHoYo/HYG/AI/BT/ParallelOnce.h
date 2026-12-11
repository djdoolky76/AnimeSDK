#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeLinesNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ParallelFinishMode.h"

class EBB341F3657BEB26;
class F007DC6D2BF25E2A;
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_PARALLELONCE_BREAK_OFFSET UNITYSDK_OFFSET(0xC2209E0)
#define MIHOYO_HYG_AI_BT_PARALLELONCE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xC221010)
#define MIHOYO_HYG_AI_BT_PARALLELONCE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC221130)
#define MIHOYO_HYG_AI_BT_PARALLELONCE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC221020)
#define MIHOYO_HYG_AI_BT_PARALLELONCE_PAUSE_OFFSET UNITYSDK_OFFSET(0xC220A80)
#define MIHOYO_HYG_AI_BT_PARALLELONCE_RESUME_OFFSET UNITYSDK_OFFSET(0xC220B20)
#define MIHOYO_HYG_AI_BT_PARALLELONCE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xC221110)
#define MIHOYO_HYG_AI_BT_PARALLELONCE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC220BC0)
#define MIHOYO_HYG_AI_BT_PARALLELONCE__CTOR_OFFSET UNITYSDK_OFFSET(0xC220F70)
#define MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_BREAK_OFFSET UNITYSDK_OFFSET(0xC2210D0)
#define MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC2210F0)
#define MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC2210C0)
#define MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_PAUSE_OFFSET UNITYSDK_OFFSET(0xC221100)
#define MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_RESUME_OFFSET UNITYSDK_OFFSET(0xC2210E0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ParallelOnce_TypeDefinitionIndex = 12004;

	class ParallelOnce : public ::miHoYo::HYG::AI::BT::CompositeLinesNode
	{
	public:
		::EBB341F3657BEB26* _mdData; // 0x60
		::System::Boolean _isTerminatedByPause; // 0x68
		::System::Boolean _terminateWhenPause; // 0x69
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::AI::BT::ParallelFinishMode _finishMode; // 0x6C

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E72C15F04FA3CC05, ::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::ParallelFinishMode FA3FE9DEE9AB89A9, ::System::Boolean AF2E8775BEBF9AF4)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::System::Int32, ::miHoYo::HYG::AI::BT::ParallelFinishMode, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE__CTOR_OFFSET))(this, E72C15F04FA3CC05, A49D34EC4D431153, FA3FE9DEE9AB89A9, AF2E8775BEBF9AF4);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE_BREAK_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE_PAUSE_OFFSET))(this);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE_RESUME_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE_GET_REPDATA_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_BREAK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_RESUME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE___IFIXBASEPROXY_PAUSE_OFFSET))(this);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONCE_INITIALIZE_OFFSET))(this);
		}
	};
}
