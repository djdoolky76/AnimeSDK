#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_DISABLEPUSHNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xB8CA070)
#define MIHOYO_HYG_AI_BT_DISABLEPUSHNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8CA310)
#define MIHOYO_HYG_AI_BT_DISABLEPUSHNODE_SETBTDISABLEPUSHNODE_OFFSET UNITYSDK_OFFSET(0xB8CA090)
#define MIHOYO_HYG_AI_BT_DISABLEPUSHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8CA510)
#define MIHOYO_HYG_AI_BT_DISABLEPUSHNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB8CA060)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int DisablePushNode_TypeDefinitionIndex = 9325;

	class DisablePushNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Int32 _count; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEPUSHNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEPUSHNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEPUSHNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEPUSHNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void SetBTDisablePushNode(::System::Boolean BD376B44B1454F54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLEPUSHNODE_SETBTDISABLEPUSHNODE_OFFSET))(this, BD376B44B1454F54);
		}
	};
}
