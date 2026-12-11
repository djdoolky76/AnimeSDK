#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class StateTagRelationship; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC597DC0)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_INITIALIZEIFNOT_OFFSET UNITYSDK_OFFSET(0xC597590)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC597640)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_MERGE_OFFSET UNITYSDK_OFFSET(0xC596D50)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_TRYGETBLOCKEDBYSTATES_OFFSET UNITYSDK_OFFSET(0xC596A40)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_TRYGETREQUIREDSTATES_OFFSET UNITYSDK_OFFSET(0xC598060)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_TRYGETSTATESTOCANCEL_OFFSET UNITYSDK_OFFSET(0xC597EC0)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_TRYGETTAGCONTAINER_OFFSET UNITYSDK_OFFSET(0xC596BE0)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0xC596CC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StateTagRelationshipMapping_TypeDefinitionIndex = 13273;

	class StateTagRelationshipMapping : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTagRelationship*>* _relationships; // 0x18
		::System::Boolean _initialized; // 0x20
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*>* _tagsToCancelMap; // 0x28
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*>* _requiredTagsMap; // 0x30
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*>* _blockedByTagsMap; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetBlockedByStates(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*& F3E3C68B8E7CDACE)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_TRYGETBLOCKEDBYSTATES_OFFSET))(this, E4A1E691C4AF0F81, F3E3C68B8E7CDACE);
		}

		static ::System::Boolean TryGetTagContainer(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*>* EF30CD605774051C, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*& B870C43B1E295F4F)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*>*, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_TRYGETTAGCONTAINER_OFFSET))(E4A1E691C4AF0F81, EF30CD605774051C, B870C43B1E295F4F);
		}

		::System::Void Merge(::miHoYo::HYG::Entities::StateTagRelationshipMapping* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::StateTagRelationshipMapping*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_MERGE_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void InitializeIfNot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_INITIALIZEIFNOT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean TryGetStatesToCancel(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*& FD0F505A2A96EF96)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_TRYGETSTATESTOCANCEL_OFFSET))(this, E4A1E691C4AF0F81, FD0F505A2A96EF96);
		}

		::System::Boolean TryGetRequiredStates(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*& AB5FC29A66499AFD)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_TRYGETREQUIREDSTATES_OFFSET))(this, E4A1E691C4AF0F81, AB5FC29A66499AFD);
		}
	};
}
