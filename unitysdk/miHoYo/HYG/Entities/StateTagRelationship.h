#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::GameplayTags { class TagContainerConfig; }

#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_ADDTAGSSAFE_OFFSET UNITYSDK_OFFSET(0xA390840)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_BLOCKEDBYTAGS_OFFSET UNITYSDK_OFFSET(0xA390940)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_REQUIREDTAGS_OFFSET UNITYSDK_OFFSET(0xA390930)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_STATETAG_OFFSET UNITYSDK_OFFSET(0xA390AA0)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_TAGSTOBLOCK_OFFSET UNITYSDK_OFFSET(0xA390910)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_TAGSTOCANCEL_OFFSET UNITYSDK_OFFSET(0xA390920)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA390950)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA390AB0)
#define MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA390380)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StateTagRelationship_TypeDefinitionIndex = 24712;

	class StateTagRelationship : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag _stateTag; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::GameplayTags::TagContainerConfig* _tagsToBlock; // 0x18
		::miHoYo::HYG::GameplayTags::TagContainerConfig* _tagsToCancel; // 0x20
		::miHoYo::HYG::GameplayTags::TagContainerConfig* _requiredTags; // 0x28
		::miHoYo::HYG::GameplayTags::TagContainerConfig* _blockedByTags; // 0x30

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* A27E31CAD40B0A6D, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* F6539C68F23AA95A, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* A5381B5CE21C2B64, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* E1920106365EB706)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP__CTOR_OFFSET))(this, AF861BD530DB4C30, A27E31CAD40B0A6D, F6539C68F23AA95A, A5381B5CE21C2B64, E1920106365EB706);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void AddTagsSafe(::miHoYo::HYG::GameplayTags::TagContainerConfig* B870C43B1E295F4F, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GameplayTags::TagContainerConfig*, ::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_ADDTAGSSAFE_OFFSET))(B870C43B1E295F4F, ECBE07B088EA8FC7);
		}

		::miHoYo::HYG::GameplayTags::TagContainerConfig* get_TagsToBlock()
		{
			return ((::miHoYo::HYG::GameplayTags::TagContainerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_TAGSTOBLOCK_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::TagContainerConfig* get_TagsToCancel()
		{
			return ((::miHoYo::HYG::GameplayTags::TagContainerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_TAGSTOCANCEL_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::TagContainerConfig* get_RequiredTags()
		{
			return ((::miHoYo::HYG::GameplayTags::TagContainerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_REQUIREDTAGS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::TagContainerConfig* get_BlockedByTags()
		{
			return ((::miHoYo::HYG::GameplayTags::TagContainerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_BLOCKEDBYTAGS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_StateTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETAGRELATIONSHIP_GET_STATETAG_OFFSET))(this);
		}
	};
}
