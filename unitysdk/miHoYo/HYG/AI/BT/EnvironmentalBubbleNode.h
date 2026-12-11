#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/EnvironmentalBubbleParam.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_CHECKISVALID_OFFSET UNITYSDK_OFFSET(0xC118320)
#define MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_DETECTGADGETENTITY_OFFSET UNITYSDK_OFFSET(0xC117DD0)
#define MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC117B00)
#define MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_SHOWBUBBLE_OFFSET UNITYSDK_OFFSET(0xC118860)
#define MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_TICK_OFFSET UNITYSDK_OFFSET(0xC117CD0)
#define MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC117C30)
#define MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC117CB0)
#define MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xC117CC0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int EnvironmentalBubbleNode_TypeDefinitionIndex = 11604;

	class EnvironmentalBubbleNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* _reuseGuids; // 0x58
		::miHoYo::HYG::AI::BT::EnvironmentalBubbleParam _param; // 0x60
		::System::Single _detectTimeCount; // 0x80
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity _npcEntity; // 0x88
		::System::UInt64 _lastPlayedTime; // 0x98

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::EnvironmentalBubbleParam BDB1B0C2BB1F3569)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::EnvironmentalBubbleParam))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE__CTOR_OFFSET))(this, A49D34EC4D431153, BDB1B0C2BB1F3569);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Tick(::System::Single BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE___IFIXBASEPROXY_TICK_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean CheckIsValid(::System::UInt32 A798D77589A1327C, ::System::UInt32& EBD75723052CEB8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_CHECKISVALID_OFFSET))(this, A798D77589A1327C, EBD75723052CEB8E);
		}

		::System::Void DetectGadgetEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_DETECTGADGETENTITY_OFFSET))(this);
		}

		::System::Void ShowBubble(::System::UInt32 EBD75723052CEB8E, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ENVIRONMENTALBUBBLENODE_SHOWBUBBLE_OFFSET))(this, EBD75723052CEB8E, A798D77589A1327C);
		}
	};
}
