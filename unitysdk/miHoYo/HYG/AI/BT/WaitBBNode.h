#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

class AE2E5DD929D6D579;
class F007DC6D2BF25E2A;
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_WAITBBNODE_AFTERMIRROREDSYNC_OFFSET UNITYSDK_OFFSET(0x8901E90)
#define MIHOYO_HYG_AI_BT_WAITBBNODE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0x8901E80)
#define MIHOYO_HYG_AI_BT_WAITBBNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8901F30)
#define MIHOYO_HYG_AI_BT_WAITBBNODE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0x8901DF0)
#define MIHOYO_HYG_AI_BT_WAITBBNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0x8901CD0)
#define MIHOYO_HYG_AI_BT_WAITBBNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8901E40)
#define MIHOYO_HYG_AI_BT_WAITBBNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8901E30)
#define MIHOYO_HYG_AI_BT_WAITBBNODE___IFIXBASEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0x8901DE0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int WaitBBNode_TypeDefinitionIndex = 19695;

	class WaitBBNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::AE2E5DD929D6D579* _mdData; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* waitTimeGetter; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* A4CD3F11143D64A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITBBNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A4CD3F11143D64A4);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITBBNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult __iFixBaseProxy_Update(::System::Single BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITBBNODE___IFIXBASEPROXY_UPDATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITBBNODE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITBBNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITBBNODE_GET_REPDATA_OFFSET))(this);
		}

		::System::Void AfterMirroredSync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITBBNODE_AFTERMIRROREDSYNC_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITBBNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
