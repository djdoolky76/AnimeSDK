#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_ISFAILURE_OFFSET UNITYSDK_OFFSET(0xC7D6620)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xC7D65B0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xC7D6600)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_PRERESULT_OFFSET UNITYSDK_OFFSET(0xC7D65F0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xC7D6610)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_SET_RESULT_OFFSET UNITYSDK_OFFSET(0xC7D65C0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_TERMINATE_OFFSET UNITYSDK_OFFSET(0xC7D64F0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC7D64E0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BehaviourTreeNodeRunningData_TypeDefinitionIndex = 14315;

	class BehaviourTreeNodeRunningData : public ::System::Object
	{
	public:
		::System::Boolean runInThisTurn; // 0x10
		::System::Boolean isTerminate; // 0x11
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _preResult; // 0x14
		::System::Single changeTime; // 0x18
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _result; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA__CTOR_OFFSET))(this);
		}

		::System::Void Terminate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_TERMINATE_OFFSET))(this);
		}

		::System::Boolean get_IsRunning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_ISRUNNING_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult get_PreResult()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_PRERESULT_OFFSET))(this);
		}

		::System::Void set_Result(::miHoYo::HYG::AI::BT::BehaviourTreeResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsSuccess()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_ISSUCCESS_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult get_Result()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_RESULT_OFFSET))(this);
		}

		::System::Boolean get_IsFailure()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREENODERUNNINGDATA_GET_ISFAILURE_OFFSET))(this);
		}
	};
}
