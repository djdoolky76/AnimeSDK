#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::AI::BT { class NpcActionPointQuery; }

#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9E5E7A0)
#define MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY___C__DISPLAYCLASS17_0__TRYSTART_B__0_OFFSET UNITYSDK_OFFSET(0x9E5E7B0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcActionPointQuery___c__DisplayClass17_0_TypeDefinitionIndex = 23191;

	class NpcActionPointQuery___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::BT::NpcActionPointQuery* __4__this; // 0x10
		::System::Int64 generation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryStart_b__0(::System::Boolean B43ACA30C7AD4716, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCACTIONPOINTQUERY___C__DISPLAYCLASS17_0__TRYSTART_B__0_OFFSET))(this, B43ACA30C7AD4716, F9EF1CDB5AE4F0DF);
		}
	};
}
