#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"

#define MIHOYO_HYG_AI_BT_BTOBSOLETENODE_BREAK_OFFSET UNITYSDK_OFFSET(0xAE33EF0)
#define MIHOYO_HYG_AI_BT_BTOBSOLETENODE_PAUSE_OFFSET UNITYSDK_OFFSET(0xAE33E20)
#define MIHOYO_HYG_AI_BT_BTOBSOLETENODE_RESUME_OFFSET UNITYSDK_OFFSET(0xAE33D80)
#define MIHOYO_HYG_AI_BT_BTOBSOLETENODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xAE33F90)
#define MIHOYO_HYG_AI_BT_BTOBSOLETENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE33EC0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BTObsoleteNode_TypeDefinitionIndex = 5386;

	class BTObsoleteNode : public ::miHoYo::HYG::AI::BT::BehaviourTreeNode
	{
	public:
		::System::Void _ctor(::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTOBSOLETENODE__CTOR_OFFSET))(this, AD780A4465C69E6C);
		}

		::System::Void Resume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTOBSOLETENODE_RESUME_OFFSET))(this);
		}

		::System::Void Pause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTOBSOLETENODE_PAUSE_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTOBSOLETENODE_BREAK_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTOBSOLETENODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
