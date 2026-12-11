#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB4F45D0)
#define MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB4F48B0)
#define MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4F4840)
#define MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB4F4830)
#define MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB4F48A0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int TryGetBlueprintShowcaseContentNode_TypeDefinitionIndex = 7680;

	class TryGetBlueprintShowcaseContentNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x60
		::System::UInt32 _atlTagKey; // 0x68
		::System::UInt32 _bubbleGroupIdKey; // 0x6C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* B5E838D11F7E6DA5, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* FFD02C3754DD2B09, ::System::UInt32 F78D5243CDB500F6, ::System::UInt32 BD3A848F7C5744BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, B5E838D11F7E6DA5, FFD02C3754DD2B09, F78D5243CDB500F6, BD3A848F7C5744BA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_TRYGETBLUEPRINTSHOWCASECONTENTNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
