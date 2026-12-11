#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_COPYBLACKBOARDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD508940)
#define MIHOYO_HYG_AI_BT_COPYBLACKBOARDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD508A70)
#define MIHOYO_HYG_AI_BT_COPYBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD508A60)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CopyBlackboardNode_TypeDefinitionIndex = 18944;

	class CopyBlackboardNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::UInt32 _toBBKey; // 0x58
		::System::UInt32 _fromBBKey; // 0x5C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::UInt32 E806827B4E8BAF23, ::System::UInt32 AE33EDE303469B9C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYBLACKBOARDNODE__CTOR_OFFSET))(this, A49D34EC4D431153, E806827B4E8BAF23, AE33EDE303469B9C);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYBLACKBOARDNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COPYBLACKBOARDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
