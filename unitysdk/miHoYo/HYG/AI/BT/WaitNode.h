#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

class AE2E5DD929D6D579;
class F007DC6D2BF25E2A;

#define MIHOYO_HYG_AI_BT_WAITNODE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xA72BB70)
#define MIHOYO_HYG_AI_BT_WAITNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA72BB90)
#define MIHOYO_HYG_AI_BT_WAITNODE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xA72BE20)
#define MIHOYO_HYG_AI_BT_WAITNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xA72BD20)
#define MIHOYO_HYG_AI_BT_WAITNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA72BC90)
#define MIHOYO_HYG_AI_BT_WAITNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA72BE60)
#define MIHOYO_HYG_AI_BT_WAITNODE___IFIXBASEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xA72BB80)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int WaitNode_TypeDefinitionIndex = 25922;

	class WaitNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::AE2E5DD929D6D579* _mdData; // 0x58
		::System::Single _maxWaitTime; // 0x60
		::System::Boolean _isRandom; // 0x64
		::System::Byte _padding0[0x3];
		::System::Single _minWaitTime; // 0x68
		::System::Single waitTime; // 0x6C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::Single A4CD3F11143D64A4, ::System::Boolean F16B59D93E94AEA4, ::System::Single EAE519A609480B85, ::System::Single B6882F98363AB16D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A4CD3F11143D64A4, F16B59D93E94AEA4, EAE519A609480B85, B6882F98363AB16D);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITNODE_GET_REPDATA_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult __iFixBaseProxy_Update(::System::Single BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITNODE___IFIXBASEPROXY_UPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITNODE_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITNODE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
