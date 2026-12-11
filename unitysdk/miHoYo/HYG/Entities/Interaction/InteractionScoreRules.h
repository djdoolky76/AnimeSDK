#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E309B181AF995BEA.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities::Interaction { class ScoreRuleBase; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES_CALCULATESCORE_OFFSET UNITYSDK_OFFSET(0xA1552F0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA154F20)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES_ISFURNITUREINTERACTION_OFFSET UNITYSDK_OFFSET(0xA1550D0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES_ISSCOREVALID_OFFSET UNITYSDK_OFFSET(0xA154E60)
#define MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES__CTOR_OFFSET UNITYSDK_OFFSET(0xA155220)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionScoreRules_TypeDefinitionIndex = 23937;

	class InteractionScoreRules : public ::System::Object
	{
	public:
		::System::Single DistanceWeight; // 0x10
		::System::Single AngleWeight; // 0x14
		::System::Single BaseScore; // 0x18
		::System::Single MaxScore; // 0x1C
		::System::Boolean EnableProximityBoost; // 0x20
		::System::Boolean OnlyApplyToFurniture; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single AbsolutePriorityDistance; // 0x24
		::System::Single ProximityThreshold; // 0x28
		::System::Single DecayFactor; // 0x2C
		::System::Single AngleDecayFactor; // 0x30
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* MultiplierConfigVar; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* BonusConfigVar; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::ScoreRuleBase*>* CustomRules; // 0x48
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configContext; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES__CTOR_OFFSET))(this);
		}

		::System::Boolean IsScoreValid(::System::Single E73BCB5740857E1A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES_ISSCOREVALID_OFFSET))(this, E73BCB5740857E1A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean IsFurnitureInteraction(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES_ISFURNITUREINTERACTION_OFFSET))(F59F0E2EF38A0F99);
		}

		::System::Single CalculateScore(::UnityEngine::Vector3 EE947356D4D39DE1, ::UnityEngine::Vector3 ADEF17E223CD6C07, ::UnityEngine::Vector3 E98DF407115C18BB, ::E309B181AF995BEA EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::E309B181AF995BEA))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_INTERACTIONSCORERULES_CALCULATESCORE_OFFSET))(this, EE947356D4D39DE1, ADEF17E223CD6C07, E98DF407115C18BB, EFF8DE3240CAF48C);
		}
	};
}
