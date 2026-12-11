#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

#define MIHOYO_HYG_AI_BT_DISABLELOOKIKNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xBB70210)
#define MIHOYO_HYG_AI_BT_DISABLELOOKIKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBB700D0)
#define MIHOYO_HYG_AI_BT_DISABLELOOKIKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB701E0)
#define MIHOYO_HYG_AI_BT_DISABLELOOKIKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBB700C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int DisableLookIKNode_TypeDefinitionIndex = 10071;

	class DisableLookIKNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Void _ctor(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLELOOKIKNODE__CTOR_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLELOOKIKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLELOOKIKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISABLELOOKIKNODE_FINALIZE_OFFSET))(this);
		}
	};
}
