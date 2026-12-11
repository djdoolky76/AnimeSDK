#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

class E7C83AAE74622CEE;
class F007DC6D2BF25E2A;
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_WAITFRAMESNODE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xCB45A90)
#define MIHOYO_HYG_AI_BT_WAITFRAMESNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCB45BC0)
#define MIHOYO_HYG_AI_BT_WAITFRAMESNODE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xCB45B80)
#define MIHOYO_HYG_AI_BT_WAITFRAMESNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xCB45AA0)
#define MIHOYO_HYG_AI_BT_WAITFRAMESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCB45A40)
#define MIHOYO_HYG_AI_BT_WAITFRAMESNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCB45A80)
#define MIHOYO_HYG_AI_BT_WAITFRAMESNODE___IFIXBASEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xCB45CA0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int WaitFramesNode_TypeDefinitionIndex = 15435;

	class WaitFramesNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _frames; // 0x58
		::E7C83AAE74622CEE* _mdData; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* F0A5754B0371C936)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITFRAMESNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F0A5754B0371C936);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITFRAMESNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITFRAMESNODE_GET_REPDATA_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITFRAMESNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITFRAMESNODE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITFRAMESNODE_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult __iFixBaseProxy_Update(::System::Single BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_WAITFRAMESNODE___IFIXBASEPROXY_UPDATE_OFFSET))(this, BB578268137759BE);
		}
	};
}
