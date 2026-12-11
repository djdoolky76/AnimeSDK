#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/AngleScoreRule_AngleType.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ScoreRuleBase.h"
#include "unitysdk/E309B181AF995BEA.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_ANGLESCORERULE_CALCULATESCORE_OFFSET UNITYSDK_OFFSET(0x8E0F7B0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_ANGLESCORERULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E0F670)
#define MIHOYO_HYG_ENTITIES_INTERACTION_ANGLESCORERULE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E0F790)
#define MIHOYO_HYG_ENTITIES_INTERACTION_ANGLESCORERULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E0F660)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int AngleScoreRule_TypeDefinitionIndex = 21403;

	class AngleScoreRule : public ::miHoYo::HYG::Entities::Interaction::ScoreRuleBase
	{
	public:
		::miHoYo::HYG::Entities::Interaction::AngleScoreRule_AngleType Type; // 0x30
		::System::Single AngleMultiplier; // 0x34
		::System::Single MaxAngle; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_ANGLESCORERULE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_ANGLESCORERULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_ANGLESCORERULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single CalculateScore(::E309B181AF995BEA EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::E309B181AF995BEA))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_ANGLESCORERULE_CALCULATESCORE_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
