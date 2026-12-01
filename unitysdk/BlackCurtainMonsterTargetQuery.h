#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class KLNKCOHCDCA;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class BoxCollisionDetect; }
namespace MoleMole::Config { class ConfigEntityAttackPattern; }
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace MoleMole::Config { class TextureDetect; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define BLACKCURTAINMONSTERTARGETQUERY_CANSELECT_OFFSET UNITYSDK_OFFSET(0x17487340)
#define BLACKCURTAINMONSTERTARGETQUERY_CHECKCOLLISIONTARGETBYCONFIG_OFFSET UNITYSDK_OFFSET(0x17486480)
#define BLACKCURTAINMONSTERTARGETQUERY_COLLECTPATTERN_OFFSET UNITYSDK_OFFSET(0x17486FA0)
#define BLACKCURTAINMONSTERTARGETQUERY_COLLECT_OFFSET UNITYSDK_OFFSET(0x17486870)
#define BLACKCURTAINMONSTERTARGETQUERY_DETECTBOXCOLLISIONRESULTS_OFFSET UNITYSDK_OFFSET(0x17484870)
#define BLACKCURTAINMONSTERTARGETQUERY_DETECTCONFIGUREDCOLLISIONRESULTS_OFFSET UNITYSDK_OFFSET(0x17484280)
#define BLACKCURTAINMONSTERTARGETQUERY_DETECTCONFIGUREDFAN_OFFSET UNITYSDK_OFFSET(0x17484D20)
#define BLACKCURTAINMONSTERTARGETQUERY_DETECTFANRANGE_OFFSET UNITYSDK_OFFSET(0x17485580)
#define BLACKCURTAINMONSTERTARGETQUERY_DETECTTEXTURECOLLISIONRESULTS_OFFSET UNITYSDK_OFFSET(0x17484B30)
#define BLACKCURTAINMONSTERTARGETQUERY_FILTERDETECTIONRESULTS_OFFSET UNITYSDK_OFFSET(0x17485250)
#define BLACKCURTAINMONSTERTARGETQUERY_KEEPNEARESTCOLLISIONPERENTITY_OFFSET UNITYSDK_OFFSET(0x17485AD0)
#define BLACKCURTAINMONSTERTARGETQUERY_MATCHESDETECTTAGS_OFFSET UNITYSDK_OFFSET(0x17485F40)

inline static constexpr unsigned int BlackCurtainMonsterTargetQuery_TypeDefinitionIndex = 94991;

class BlackCurtainMonsterTargetQuery : public ::System::Object
{
public:
	static ::System::Boolean DetectConfiguredCollisionResults(::MoleMole::Battle::Entity* caster, ::MoleMole::Config::ConfigEntityAttackPattern* pattern, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* hits, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* detectTags)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_DETECTCONFIGUREDCOLLISIONRESULTS_OFFSET))(caster, pattern, hits, detectTags);
	}

	static ::System::Void DetectBoxCollisionResults(::MoleMole::Config::BoxCollisionDetect* config, ::MoleMole::Battle::Entity* attacker, ::MoleMole::Battle::Entity* centerEntity, ::UnityEngine::LayerMask layerMask, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* hits)
	{
		return ((::System::Void(*)(::MoleMole::Config::BoxCollisionDetect*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_DETECTBOXCOLLISIONRESULTS_OFFSET))(config, attacker, centerEntity, layerMask, hits);
	}

	static ::System::Void DetectTextureCollisionResults(::MoleMole::Config::TextureDetect* config, ::MoleMole::Battle::Entity* attacker, ::MoleMole::Battle::Entity* centerEntity, ::UnityEngine::LayerMask layerMask, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* hits)
	{
		return ((::System::Void(*)(::MoleMole::Config::TextureDetect*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_DETECTTEXTURECOLLISIONRESULTS_OFFSET))(config, attacker, centerEntity, layerMask, hits);
	}

	static ::System::Void DetectConfiguredFan(::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* centerEntity, ::MoleMole::Config::ConfigEntityAttackPattern* pattern, ::System::Single radius, ::System::Single angle, ::System::Single invalidRadius, ::System::Single invalidAngle, ::System::Boolean hasInnerRange, ::System::Boolean filterInnerByProjection, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* hits, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* detectTags)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_DETECTCONFIGUREDFAN_OFFSET))(caster, centerEntity, pattern, radius, angle, invalidRadius, invalidAngle, hasInnerRange, filterInnerByProjection, hits, detectTags);
	}

	static ::System::Void DetectFanRange(::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* centerEntity, ::MoleMole::Config::ConfigEntityAttackPattern* pattern, ::System::Single radius, ::System::Single angle, ::System::Boolean filterInnerByProjection, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* hits)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_DETECTFANRANGE_OFFSET))(caster, centerEntity, pattern, radius, angle, filterInnerByProjection, hits);
	}

	static ::System::Void FilterDetectionResults(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* hits, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* detectTags)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_FILTERDETECTIONRESULTS_OFFSET))(hits, detectTags);
	}

	static ::System::Void KeepNearestCollisionPerEntity(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* hits)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_KEEPNEARESTCOLLISIONPERENTITY_OFFSET))(hits);
	}

	static ::System::Boolean MatchesDetectTags(::UnityEngine::GameObject* gameObject, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* detectTags)
	{
		return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_MATCHESDETECTTAGS_OFFSET))(gameObject, detectTags);
	}

	static ::System::Boolean CheckCollisionTargetByConfig(::MoleMole::Battle::Entity* attacker, ::KLNKCOHCDCA* hit, ::MoleMole::Config::ConfigEntityAttackPattern* pattern, ::MoleMole::Config::ConfigEntityAttackProperty* property, ::System::Collections::Generic::HashSet_1<::System::UInt32>* abilityTargets)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::KLNKCOHCDCA*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Config::ConfigEntityAttackProperty*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_CHECKCOLLISIONTARGETBYCONFIG_OFFSET))(attacker, hit, pattern, property, abilityTargets);
	}

	static ::System::Void Collect(::MoleMole::Battle::Entity* caster, ::System::String* animEventKey, ::System::Collections::Generic::HashSet_1<::System::UInt32>* targets)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_COLLECT_OFFSET))(caster, animEventKey, targets);
	}

	static ::System::Boolean CollectPattern(::MoleMole::Battle::Entity* caster, ::MoleMole::Config::ConfigEntityAttackPattern* pattern, ::MoleMole::Config::ConfigEntityAttackProperty* property, ::System::Collections::Generic::HashSet_1<::System::UInt32>* abilityTargets, ::System::Collections::Generic::HashSet_1<::System::UInt32>* targets, ::System::Boolean filterTargets)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Config::ConfigEntityAttackProperty*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_COLLECTPATTERN_OFFSET))(caster, pattern, property, abilityTargets, targets, filterTargets);
	}

	static ::System::Boolean CanSelect(::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* monster, ::KLNKCOHCDCA* hit, ::MoleMole::Config::ConfigEntityAttackPattern* pattern, ::MoleMole::Config::ConfigEntityAttackProperty* property, ::System::Collections::Generic::HashSet_1<::System::UInt32>* abilityTargets)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::KLNKCOHCDCA*, ::MoleMole::Config::ConfigEntityAttackPattern*, ::MoleMole::Config::ConfigEntityAttackProperty*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BLACKCURTAINMONSTERTARGETQUERY_CANSELECT_OFFSET))(caster, monster, hit, pattern, property, abilityTargets);
	}
};
