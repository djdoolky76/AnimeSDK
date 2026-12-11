#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainerPro; }

#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAGSTOCONTAINER_OFFSET UNITYSDK_OFFSET(0xA1581B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAGS_1_OFFSET UNITYSDK_OFFSET(0xA158B20)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAGS_OFFSET UNITYSDK_OFFSET(0xA1585F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAG_1_OFFSET UNITYSDK_OFFSET(0xA158910)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAG_OFFSET UNITYSDK_OFFSET(0xA1584B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_CLEARTAGS_OFFSET UNITYSDK_OFFSET(0xA1593A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_GET_CONTAINER_OFFSET UNITYSDK_OFFSET(0xA159380)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_GET_TAGIDS_OFFSET UNITYSDK_OFFSET(0xA159370)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_HASTAG_OFFSET UNITYSDK_OFFSET(0xA1583D0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA159290)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_REMOVETAGS_OFFSET UNITYSDK_OFFSET(0xA158E40)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_REMOVETAG_OFFSET UNITYSDK_OFFSET(0xA1582C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_TOTAGCONTAINER_OFFSET UNITYSDK_OFFSET(0xA158A50)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA158270)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int TagContainerConfig_TypeDefinitionIndex = 23944;

	class TagContainerConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* _tagIds; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTagContainer* _container; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void AddTagsToContainer(::miHoYo::HYG::GameplayTags::GameplayTagContainer* B870C43B1E295F4F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAGSTOCONTAINER_OFFSET))(this, B870C43B1E295F4F);
		}

		::System::Void RemoveTag(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_REMOVETAG_OFFSET))(this, FB421A126CA35979);
		}

		::System::Boolean HasTag(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_HASTAG_OFFSET))(this, FB421A126CA35979);
		}

		::System::Void AddTag(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAG_OFFSET))(this, FB421A126CA35979);
		}

		::System::Void AddTags(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer* ToTagContainer()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_TOTAGCONTAINER_OFFSET))(this);
		}

		::System::Void AddTags_1(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAGS_1_OFFSET))(this, FF3C59E16E268368);
		}

		::System::Void RemoveTags(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_REMOVETAGS_OFFSET))(this, FF3C59E16E268368);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_TagIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_GET_TAGIDS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* get_Container()
		{
			return ((::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_GET_CONTAINER_OFFSET))(this);
		}

		::System::Void AddTag_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_ADDTAG_1_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void ClearTags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGCONTAINERCONFIG_CLEARTAGS_OFFSET))(this);
		}
	};
}
