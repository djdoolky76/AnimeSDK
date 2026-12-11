#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/ReactionAbility.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD498430)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_EXTRACTDYNAMICSTATETAGSFROMTRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0xD498160)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xD4984E0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_GET_ENABLEDYNAMICSTATETAGS_OFFSET UNITYSDK_OFFSET(0xD4983A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xD498060)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xD497FA0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4983B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD498120)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD498050)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_EXTRACTDYNAMICSTATETAGSFROMTRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0xD498390)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xD498400)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xD498380)
#define MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xD4983F0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int SoloReactionAbility_TypeDefinitionIndex = 18663;

	class SoloReactionAbility : public ::miHoYo::HYG::GameplayAbilities::ReactionAbility
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_FullBodyStateTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SoloReactionAbility_TypeDefinitionIndex)->GetStaticField(0x9618, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_UpperBodyStateTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(SoloReactionAbility_TypeDefinitionIndex)->GetStaticField(0x961C, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY__CCTOR_OFFSET))();
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void ExtractDynamicStateTagsFromTriggerEvent(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& ABD81CCA38EC988F, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BFCED9E95AE10273)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_EXTRACTDYNAMICSTATETAGSFROMTRIGGEREVENT_OFFSET))(this, ABD81CCA38EC988F, BFCED9E95AE10273);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ExtractDynamicStateTagsFromTriggerEvent(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& BB578268137759BE, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_EXTRACTDYNAMICSTATETAGSFROMTRIGGEREVENT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean get_EnableDynamicStateTags()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_GET_ENABLEDYNAMICSTATETAGS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_SOLOREACTIONABILITY_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}
	};
}
