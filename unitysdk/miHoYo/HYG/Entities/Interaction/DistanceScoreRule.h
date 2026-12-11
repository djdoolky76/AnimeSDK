#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/DistanceScoreRule_DistanceType.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ScoreRuleBase.h"
#include "unitysdk/E309B181AF995BEA.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_DISTANCESCORERULE_CALCULATESCORE_OFFSET UNITYSDK_OFFSET(0xAC22050)
#define MIHOYO_HYG_ENTITIES_INTERACTION_DISTANCESCORERULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC21F20)
#define MIHOYO_HYG_ENTITIES_INTERACTION_DISTANCESCORERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC221B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_DISTANCESCORERULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC22040)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int DistanceScoreRule_TypeDefinitionIndex = 4551;

	class DistanceScoreRule : public ::miHoYo::HYG::Entities::Interaction::ScoreRuleBase
	{
	public:
		::miHoYo::HYG::Entities::Interaction::DistanceScoreRule_DistanceType Type; // 0x30
		::System::Single DistanceMultiplier; // 0x34
		::System::Single MaxDistance; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DISTANCESCORERULE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DISTANCESCORERULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DISTANCESCORERULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single CalculateScore(::E309B181AF995BEA EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::E309B181AF995BEA))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_DISTANCESCORERULE_CALCULATESCORE_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
