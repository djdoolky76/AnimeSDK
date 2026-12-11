#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/FindTransportMode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAC21280)
#define MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAC211E0)
#define MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC21130)
#define MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xAC211C0)
#define MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xAC211D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int FindTransportNode_TypeDefinitionIndex = 4549;

	class FindTransportNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _transportGuidKey; // 0x58
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _transportPointLocationKey; // 0x68
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _sceneInstanceIdVar; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _sceneIdVar; // 0x80
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigIdVar; // 0x88
		::miHoYo::HYG::AI::BT::FindTransportMode _mode; // 0x90

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::FindTransportMode AD0883B4E44D676B, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* E986C0CE736546E4, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* E4416EA9B4F00240, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* A19B5E3141968B31, ::miHoYo::HYG::DataSharing::BlackboardSelectKey AA131749EA7F0522, ::miHoYo::HYG::DataSharing::BlackboardSelectKey B7BECD2C2C446C66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::FindTransportMode, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*, ::miHoYo::HYG::DataSharing::BlackboardSelectKey, ::miHoYo::HYG::DataSharing::BlackboardSelectKey))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, AD0883B4E44D676B, E986C0CE736546E4, E4416EA9B4F00240, A19B5E3141968B31, AA131749EA7F0522, B7BECD2C2C446C66);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDTRANSPORTNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
