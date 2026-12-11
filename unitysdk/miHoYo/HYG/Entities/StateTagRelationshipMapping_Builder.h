#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class StateTagRelationship; }
namespace miHoYo::HYG::Entities { class StateTagRelationshipMapping; }

#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_BUILDER_ADD_OFFSET UNITYSDK_OFFSET(0xC598460)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_BUILDER_BUILDANDINITIALIZE_OFFSET UNITYSDK_OFFSET(0xC598390)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_BUILDER_BUILD_OFFSET UNITYSDK_OFFSET(0xC598200)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_BUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0xC598610)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StateTagRelationshipMapping_Builder_TypeDefinitionIndex = 13272;

	class StateTagRelationshipMapping_Builder : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTagRelationship*>* _relationships; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_BUILDER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::StateTagRelationshipMapping* Build(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Entities::StateTagRelationshipMapping*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_BUILDER_BUILD_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::Entities::StateTagRelationshipMapping* BuildAndInitialize(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Entities::StateTagRelationshipMapping*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_BUILDER_BUILDANDINITIALIZE_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::Entities::StateTagRelationshipMapping_Builder* Add(::miHoYo::HYG::GameplayTags::GameplayTag A48B17813659672B, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* A27E31CAD40B0A6D, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* F6539C68F23AA95A, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* A5381B5CE21C2B64, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* E1920106365EB706)
		{
			return ((::miHoYo::HYG::Entities::StateTagRelationshipMapping_Builder*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIPMAPPING_BUILDER_ADD_OFFSET))(this, A48B17813659672B, A27E31CAD40B0A6D, F6539C68F23AA95A, A5381B5CE21C2B64, E1920106365EB706);
		}
	};
}
