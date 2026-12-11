#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ScoreRuleBase.h"
#include "unitysdk/E309B181AF995BEA.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_INTERACTION_HEIGHTDIFFERENCESCORERULE_CALCULATESCORE_OFFSET UNITYSDK_OFFSET(0x8B1BE10)
#define MIHOYO_HYG_ENTITIES_INTERACTION_HEIGHTDIFFERENCESCORERULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B1BF60)
#define MIHOYO_HYG_ENTITIES_INTERACTION_HEIGHTDIFFERENCESCORERULE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B1BF40)
#define MIHOYO_HYG_ENTITIES_INTERACTION_HEIGHTDIFFERENCESCORERULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B1BE00)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int HeightDifferenceScoreRule_TypeDefinitionIndex = 20526;

	class HeightDifferenceScoreRule : public ::miHoYo::HYG::Entities::Interaction::ScoreRuleBase
	{
	public:
		::System::Single HeightMultiplier; // 0x30
		::System::Single MaxHeightDifference; // 0x34
		::System::Boolean OnlyPositiveDifference; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_HEIGHTDIFFERENCESCORERULE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_HEIGHTDIFFERENCESCORERULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single CalculateScore(::E309B181AF995BEA EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::E309B181AF995BEA))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_HEIGHTDIFFERENCESCORERULE_CALCULATESCORE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_HEIGHTDIFFERENCESCORERULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
