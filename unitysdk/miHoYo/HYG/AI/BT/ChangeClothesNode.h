#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTChangeClothesNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBB72110)
#define MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE_ISALLTARGETCLOTHESON_OFFSET UNITYSDK_OFFSET(0xBB72480)
#define MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xBB72310)
#define MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE_ONPERFORMCOMPLETE_OFFSET UNITYSDK_OFFSET(0xBB723D0)
#define MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB72670)
#define MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBB723B0)
#define MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xBB723C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ChangeClothesNode_TypeDefinitionIndex = 10080;

	class ChangeClothesNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::List_1<::System::UInt32>*>* _outfitIds; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _withPerform; // 0x60
		::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* _clothInfoBuffer; // 0x68
		::System::Collections::Generic::List_1<::System::UInt32>* _targetOutfits; // 0x70

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTChangeClothesNode* F2F429A266C889C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTChangeClothesNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F2F429A266C889C1);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnPerformComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE_ONPERFORMCOMPLETE_OFFSET))(this);
		}

		::System::Boolean IsAllTargetClothesOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CHANGECLOTHESNODE_ISALLTARGETCLOTHESON_OFFSET))(this);
		}
	};
}
