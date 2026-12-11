#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_FORCECHANGENPCWORLDIDNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB441400)
#define MIHOYO_HYG_AI_BT_FORCECHANGENPCWORLDIDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4417D0)
#define MIHOYO_HYG_AI_BT_FORCECHANGENPCWORLDIDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB4417C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ForceChangeNPCWorldIdNode_TypeDefinitionIndex = 871;

	class ForceChangeNPCWorldIdNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _worldIdVar; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* AF288E7402A07BB3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FORCECHANGENPCWORLDIDNODE__CTOR_OFFSET))(this, A49D34EC4D431153, AF288E7402A07BB3);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FORCECHANGENPCWORLDIDNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FORCECHANGENPCWORLDIDNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
