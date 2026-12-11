#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagContainer_Enumerator.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainerPro; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAGNOREBUILD_OFFSET UNITYSDK_OFFSET(0xC507720)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAGS_1_OFFSET UNITYSDK_OFFSET(0xC5056F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAGS_OFFSET UNITYSDK_OFFSET(0xC503980)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAG_1_OFFSET UNITYSDK_OFFSET(0xC505A30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAG_OFFSET UNITYSDK_OFFSET(0xC503CC0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHADDTAGS_1_OFFSET UNITYSDK_OFFSET(0xC5069E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHADDTAGS_2_OFFSET UNITYSDK_OFFSET(0xC508070)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHADDTAGS_3_OFFSET UNITYSDK_OFFSET(0xC508130)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHADDTAGS_OFFSET UNITYSDK_OFFSET(0xC5048B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHREMOVETAGS_1_OFFSET UNITYSDK_OFFSET(0xC505ED0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHREMOVETAGS_2_OFFSET UNITYSDK_OFFSET(0xC507540)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHREMOVETAGS_OFFSET UNITYSDK_OFFSET(0xC505550)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_CANADDTAG_OFFSET UNITYSDK_OFFSET(0xC5079E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_CLEAR_OFFSET UNITYSDK_OFFSET(0xC506CA0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETCONFIGUREDTAGS_OFFSET UNITYSDK_OFFSET(0xC502BC0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETDEEPESTMATCHEDTAG_OFFSET UNITYSDK_OFFSET(0xC503530)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETDERIVEDTAGS_OFFSET UNITYSDK_OFFSET(0xC504690)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETMATCHEDTAGS_OFFSET UNITYSDK_OFFSET(0xC506530)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETMATCHEDTAG_OFFSET UNITYSDK_OFFSET(0xC502DE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETSHALLOWESTMATCHEDTAG_OFFSET UNITYSDK_OFFSET(0xC506ED0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETTAGDEPTH_OFFSET UNITYSDK_OFFSET(0xC503760)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_ALLCONFIGUREDTAGS_OFFSET UNITYSDK_OFFSET(0xC502AE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_ALLTAGS_OFFSET UNITYSDK_OFFSET(0xC5076C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_CONFIGUREDTAGCOUNT_OFFSET UNITYSDK_OFFSET(0xC506930)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_CONFIGUREDTAGIDS_OFFSET UNITYSDK_OFFSET(0xC503EC0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_DERIVEDTAGIDS_OFFSET UNITYSDK_OFFSET(0xC502B90)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0xC507F10)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xC504240)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASALLEXACT_1_OFFSET UNITYSDK_OFFSET(0xC506180)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASALLEXACT_OFFSET UNITYSDK_OFFSET(0xC505D60)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASALL_1_OFFSET UNITYSDK_OFFSET(0xC506D60)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASALL_OFFSET UNITYSDK_OFFSET(0xC502730)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASANYEXACT_1_OFFSET UNITYSDK_OFFSET(0xC507100)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASANYEXACT_OFFSET UNITYSDK_OFFSET(0xC5067B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASANY_1_OFFSET UNITYSDK_OFFSET(0xC5040C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASANY_OFFSET UNITYSDK_OFFSET(0xC5030F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASTAGEXACT_OFFSET UNITYSDK_OFFSET(0xC506090)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASTAGIDEXACT_OFFSET UNITYSDK_OFFSET(0xC503FE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASTAGID_OFFSET UNITYSDK_OFFSET(0xC507900)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASTAG_OFFSET UNITYSDK_OFFSET(0xC503EF0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC506940)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REBUILDDERIVEDTAGS_OFFSET UNITYSDK_OFFSET(0xC507B30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAGNOREBUILD_OFFSET UNITYSDK_OFFSET(0xC507F80)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAGS_1_OFFSET UNITYSDK_OFFSET(0xC507BD0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAGS_OFFSET UNITYSDK_OFFSET(0xC504260)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAG_1_OFFSET UNITYSDK_OFFSET(0xC5045A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAG_OFFSET UNITYSDK_OFFSET(0xC505C60)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_UPDATEDERIVEDTAGS_OFFSET UNITYSDK_OFFSET(0xC504B30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC508410)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0xC507F70)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagContainer_TypeDefinitionIndex = 1356;

	class GameplayTagContainer : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_s_emptyHashSet()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagContainer_TypeDefinitionIndex)->GetStaticField(0xF5F8, 2);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTagContainer** StaticGet__empty()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTagContainer**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagContainer_TypeDefinitionIndex)->GetStaticField(0xF600, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_s_closureStack()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagContainer_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _configuredTagIds; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _derivedTagIds; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER__CTOR_OFFSET))(this);
		}

		::System::Boolean HasAll(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASALL_OFFSET))(this, EA7DFFDE8620248D);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer_Enumerator get_AllConfiguredTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_ALLCONFIGUREDTAGS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>* get_DerivedTagIds()
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_DERIVEDTAGIDS_OFFSET))(this);
		}

		::System::Void GetConfiguredTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETCONFIGUREDTAGS_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetMatchedTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETMATCHEDTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean HasAny(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASANY_OFFSET))(this, EA7DFFDE8620248D);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetDeepestMatchedTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETDEEPESTMATCHEDTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Int32 AddTags(::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>* get_ConfiguredTagIds()
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_CONFIGUREDTAGIDS_OFFSET))(this);
		}

		::System::Boolean HasTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean HasTagIdExact(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASTAGIDEXACT_OFFSET))(this, FB421A126CA35979);
		}

		::System::Boolean HasAny_1(::miHoYo::HYG::GameplayTags::GameplayTagContainer* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASANY_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 RemoveTags(::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAGS_OFFSET))(this, FF3C59E16E268368);
		}

		::System::Void GetDerivedTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETDERIVEDTAGS_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Int32 BatchAddTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHADDTAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Int32 BatchRemoveTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHREMOVETAGS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Int32 AddTags_1(::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAGS_1_OFFSET))(this, FF3C59E16E268368);
		}

		::System::Boolean RemoveTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean HasAllExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASALLEXACT_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 BatchRemoveTags_1(::System::Collections::Generic::HashSet_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHREMOVETAGS_1_OFFSET))(this, FF3C59E16E268368);
		}

		::System::Boolean HasTagExact(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASTAGEXACT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void UpdateDerivedTags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_UPDATEDERIVEDTAGS_OFFSET))(this);
		}

		::System::Boolean HasAllExact_1(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASALLEXACT_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean GetMatchedTags(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETMATCHEDTAGS_OFFSET))(this, AF861BD530DB4C30, EA4F97DD668BF1E6);
		}

		::System::Boolean HasAnyExact(::miHoYo::HYG::GameplayTags::GameplayTagContainer* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASANYEXACT_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_ConfiguredTagCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_CONFIGUREDTAGCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 BatchAddTags_1(::System::Collections::Generic::List_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHADDTAGS_1_OFFSET))(this, FF3C59E16E268368);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_CLEAR_OFFSET))(this);
		}

		::System::Boolean AddTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean HasAll_1(::miHoYo::HYG::GameplayTags::GameplayTagContainer* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASALL_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetShallowestMatchedTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETSHALLOWESTMATCHEDTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean HasAnyExact_1(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASANYEXACT_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 BatchRemoveTags_2(::System::Collections::Generic::List_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHREMOVETAGS_2_OFFSET))(this, FF3C59E16E268368);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagContainer_Enumerator get_AllTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_ALLTAGS_OFFSET))(this);
		}

		::System::Boolean AddTagNoRebuild(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAGNOREBUILD_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Int32 GetTagDepth(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GETTAGDEPTH_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean AddTag_1(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_ADDTAG_1_OFFSET))(this, FB421A126CA35979);
		}

		::System::Boolean HasTagId(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_HASTAGID_OFFSET))(this, FB421A126CA35979);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean CanAddTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_CANADDTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void RebuildDerivedTags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REBUILDDERIVEDTAGS_OFFSET))(this);
		}

		::System::Int32 RemoveTags_1(::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAGS_1_OFFSET))(this, ECBE07B088EA8FC7);
		}

		static ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainer* get_Empty()
		{
			return ((::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainer*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_GET_EMPTY_OFFSET))();
		}

		::System::Boolean RemoveTagNoRebuild(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAGNOREBUILD_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Int32 BatchAddTags_2(::miHoYo::HYG::GameplayTags::GameplayTagContainer* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHADDTAGS_2_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean RemoveTag_1(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_REMOVETAG_1_OFFSET))(this, FB421A126CA35979);
		}

		::System::Int32 BatchAddTags_3(::System::Collections::Generic::HashSet_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCONTAINER_BATCHADDTAGS_3_OFFSET))(this, FF3C59E16E268368);
		}
	};
}
