#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeNode.h"

#define MIHOYO_HYG_AI_BT_BTQUERYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x88F2590)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BtQueryNode_TypeDefinitionIndex = 19676;

	class BtQueryNode : public ::miHoYo::HYG::AI::BT::BehaviourTreeNode
	{
	public:
		::System::Nullable_1<::UnityEngine::Vector3> _center; // 0x50

		::System::Void _ctor(::System::Int32 AD780A4465C69E6C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTQUERYNODE__CTOR_OFFSET))(this, AD780A4465C69E6C);
		}
	};
}
