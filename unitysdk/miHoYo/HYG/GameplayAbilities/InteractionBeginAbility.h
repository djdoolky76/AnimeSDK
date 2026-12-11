#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/InteractionAbility.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBB75D90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_EXTRACTDYNAMICSTATETAGSFROMTRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0xBB75E50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xBB75980)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_GET_ENABLEDYNAMICSTATETAGS_OFFSET UNITYSDK_OFFSET(0xBB75B40)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_GET_HASCOMBOABILITIES_OFFSET UNITYSDK_OFFSET(0xBB75B50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_ISCOMBOABILITY_OFFSET UNITYSDK_OFFSET(0xBB75C20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xBB75B60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xBB75FB0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY__CTOR_OFFSET UNITYSDK_OFFSET(0xBB75D50)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBB75F90)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_EXTRACTDYNAMICSTATETAGSFROMTRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0xBB75940)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xBB75950)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_ISCOMBOABILITY_OFFSET UNITYSDK_OFFSET(0xBB76060)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xBB75FA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xBB75E40)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int InteractionBeginAbility_TypeDefinitionIndex = 10085;

	class InteractionBeginAbility : public ::miHoYo::HYG::GameplayAbilities::InteractionAbility
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ExtractDynamicStateTagsFromTriggerEvent(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& BB578268137759BE, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_EXTRACTDYNAMICSTATETAGSFROMTRIGGEREVENT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Boolean get_EnableDynamicStateTags()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_GET_ENABLEDYNAMICSTATETAGS_OFFSET))(this);
		}

		::System::Boolean get_HasComboAbilities()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_GET_HASCOMBOABILITIES_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Boolean IsComboAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbility* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_ISCOMBOABILITY_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ExtractDynamicStateTagsFromTriggerEvent(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& ABD81CCA38EC988F, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BFCED9E95AE10273)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_EXTRACTDYNAMICSTATETAGSFROMTRIGGEREVENT_OFFSET))(this, ABD81CCA38EC988F, BFCED9E95AE10273);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean __iFixBaseProxy_IsComboAbility(::miHoYo::HYG::GameplayAbilities::GameplayAbility* BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_INTERACTIONBEGINABILITY___IFIXBASEPROXY_ISCOMBOABILITY_OFFSET))(this, BB578268137759BE);
		}
	};
}
