#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagGraphCategory.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagNode; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainer; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0xB859260)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xB859F10)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xB8593E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0xB854D30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETALLTAGSBYCATEGORY_1_OFFSET UNITYSDK_OFFSET(0xB8596A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETALLTAGSBYCATEGORY_OFFSET UNITYSDK_OFFSET(0xB854E30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETALLTAGS_1_OFFSET UNITYSDK_OFFSET(0xB85A520)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETALLTAGS_OFFSET UNITYSDK_OFFSET(0xB855DB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETANCESTORTAGS_OFFSET UNITYSDK_OFFSET(0xB858440)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETCHILDTAGS_OFFSET UNITYSDK_OFFSET(0xB8593F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETDIRECTLYINFERREDTAGS_OFFSET UNITYSDK_OFFSET(0xB857D50)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETEDITORDISPLAYNAMEWITHCHINESE_OFFSET UNITYSDK_OFFSET(0xB85A3D0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETEDITORDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xB856FB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB857FA0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETPARENTTAG_OFFSET UNITYSDK_OFFSET(0xB855C80)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETPATHNAME_OFFSET UNITYSDK_OFFSET(0xB8576E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYENUMPATHIGNORECASE_OFFSET UNITYSDK_OFFSET(0xB8586F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYENUMPATH_OFFSET UNITYSDK_OFFSET(0xB856440)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYID_OFFSET UNITYSDK_OFFSET(0xB819F60)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYPATHNAMECACHED_OFFSET UNITYSDK_OFFSET(0xB856260)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYPATHNAME_OFFSET UNITYSDK_OFFSET(0xB8561B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xB859E50)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAG_OFFSET UNITYSDK_OFFSET(0xB856D40)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLANCESTORTAGSANDSELF_OFFSET UNITYSDK_OFFSET(0xB855240)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLANCESTORTAGS_OFFSET UNITYSDK_OFFSET(0xB857490)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLCHILDTAGS_OFFSET UNITYSDK_OFFSET(0xB858EB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLDESCENDENTTAGSANDSELF_OFFSET UNITYSDK_OFFSET(0xB858290)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLDESCENDENTTAGS_OFFSET UNITYSDK_OFFSET(0xB854D50)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLDIRECTLYINFERREDTAGS_OFFSET UNITYSDK_OFFSET(0xB8598C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLINFERREDTAGSANDSELF_OFFSET UNITYSDK_OFFSET(0xB859B20)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLINFERREDTAGS_OFFSET UNITYSDK_OFFSET(0xB858160)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xB858050)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_CHILDIDS_OFFSET UNITYSDK_OFFSET(0xB857430)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_HASVALIDTAGID_OFFSET UNITYSDK_OFFSET(0xB8580A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_INFERREDIDS_OFFSET UNITYSDK_OFFSET(0xB8553B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ISCATE_OFFSET UNITYSDK_OFFSET(0xB859870)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xB82A3C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0xB856F60)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_PARENTID_OFFSET UNITYSDK_OFFSET(0xB854CE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xB854C80)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_TAGENUMNAME_OFFSET UNITYSDK_OFFSET(0xB855360)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xB857050)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INITIALIZENAMETOTAGCACHE_OFFSET UNITYSDK_OFFSET(0xB855540)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INIT_OFFSET UNITYSDK_OFFSET(0xB855410)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_ISANCESTOROF_OFFSET UNITYSDK_OFFSET(0xB859D80)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_ISDESCENDANTOF_OFFSET UNITYSDK_OFFSET(0xB857A00)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_ISDIRECTLYINFERREDFROM_OFFSET UNITYSDK_OFFSET(0xB859100)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_ISVALIDTAGID_OFFSET UNITYSDK_OFFSET(0xB855BE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_MATCHESANYEXACT_OFFSET UNITYSDK_OFFSET(0xB85A6D0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_MATCHESANY_OFFSET UNITYSDK_OFFSET(0xB8574F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_MATCHESTAGEXACT_OFFSET UNITYSDK_OFFSET(0xB85A310)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_MATCHESTAG_OFFSET UNITYSDK_OFFSET(0xB81A110)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xB85A630)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xB8597D0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xB857FB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xB857CB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_REBUILDCACHE_OFFSET UNITYSDK_OFFSET(0xB85A470)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB855260)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TRYGETCATEGORYBYID_OFFSET UNITYSDK_OFFSET(0xB857340)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TRYPARSE_OFFSET UNITYSDK_OFFSET(0xB8582C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__CCTOR_OFFSET UNITYSDK_OFFSET(0xB8570A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xB8597C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB857C60)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTag_TypeDefinitionIndex = 9108;

	struct alignas(4) GameplayTag
	{
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet__nameToTagCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTag_TypeDefinitionIndex)->GetStaticField(0x6458, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet_s_emptyUintHashSet()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTag_TypeDefinitionIndex)->GetStaticField(0x6460, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet__pathNameToTagCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTag_TypeDefinitionIndex)->GetStaticField(0x6468, 2);
		}
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_s_pathPartsBuffer()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTag_TypeDefinitionIndex)->GetStaticField(0x6470, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>** StaticGet_s_enumPathSearchBuffer()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTag_TypeDefinitionIndex)->GetStaticField(0x6478, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_s_emptyUintList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTag_TypeDefinitionIndex)->GetStaticField(0x6480, 2);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_Invalid()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(GameplayTag_TypeDefinitionIndex)->GetStaticField(0x5448, 1);
		}
		::System::UInt32 TagId; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG__CTOR_OFFSET))(this, FB421A126CA35979);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag get_Parent()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_PARENT_OFFSET))(this);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_TagDescendentEnumerator get_AllDescendentTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagDescendentEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLDESCENDENTTAGS_OFFSET))(this);
		}
		*/

		/*
		static ::System::Void GetAllTagsByCategory(::miHoYo::HYG::GameplayTags::TagGraphCategory AF949F9195C8A1B0, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GameplayTags::TagGraphCategory, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETALLTAGSBYCATEGORY_OFFSET))(AF949F9195C8A1B0, EA4F97DD668BF1E6);
		}
		*/

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_TagAncestorEnumerator get_AllAncestorTagsAndSelf()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagAncestorEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLANCESTORTAGSANDSELF_OFFSET))(this);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TOSTRING_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_InferredIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_INFERREDIDS_OFFSET))(this);
		}

		::System::UInt32 get_ParentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_PARENTID_OFFSET))(this);
		}

		static ::System::Void Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INIT_OFFSET))();
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ISVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag GetParentTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETPARENTTAG_OFFSET))(this);
		}
		*/

		/*
		static ::System::Void GetAllTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETALLTAGS_OFFSET))(EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::miHoYo::HYG::GameplayTags::GameplayTag GetTagByPathName(::System::String* ADC31368E66C833F)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYPATHNAME_OFFSET))(ADC31368E66C833F);
		}
		*/

		/*
		static ::miHoYo::HYG::GameplayTags::GameplayTag GetTagByPathNameCached(::System::String* ADC31368E66C833F)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYPATHNAMECACHED_OFFSET))(ADC31368E66C833F);
		}
		*/

		/*
		static ::miHoYo::HYG::GameplayTags::GameplayTag GetTag(::System::String* E72A154589408072)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAG_OFFSET))(E72A154589408072);
		}
		*/

		::System::Boolean get_IsVirtual()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ISVIRTUAL_OFFSET))(this);
		}

		::System::String* GetEditorDisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETEDITORDISPLAYNAME_OFFSET))(this);
		}

		::System::String* get_TagName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_TAGNAME_OFFSET))(this);
		}

		static ::System::Boolean TryGetCategoryById(::System::UInt32 FB421A126CA35979, ::miHoYo::HYG::GameplayTags::TagGraphCategory& AF949F9195C8A1B0)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::GameplayTags::TagGraphCategory&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TRYGETCATEGORYBYID_OFFSET))(FB421A126CA35979, AF949F9195C8A1B0);
		}

		/*
		static ::miHoYo::HYG::GameplayTags::GameplayTag GetTagbyEnumPath(::System::String* EF49D2A4C7589C96)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYENUMPATH_OFFSET))(EF49D2A4C7589C96);
		}
		*/

		::System::Collections::Generic::List_1<::System::UInt32>* get_ChildIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_CHILDIDS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_TagAncestorEnumerator get_AllAncestorTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagAncestorEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLANCESTORTAGS_OFFSET))(this);
		}
		*/

		::System::Boolean MatchesAny(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_MATCHESANY_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::String* GetPathName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETPATHNAME_OFFSET))(this);
		}

		/*
		::System::Boolean MatchesTag(::miHoYo::HYG::GameplayTags::GameplayTag EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_MATCHESTAG_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean IsDescendantOf(::miHoYo::HYG::GameplayTags::GameplayTag EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_ISDESCENDANTOF_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::GameplayTags::GameplayTag FCE701EDA934F910, ::miHoYo::HYG::GameplayTags::GameplayTag EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		::System::Void GetDirectlyInferredTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETDIRECTLYINFERREDTAGS_OFFSET))(this, EA4F97DD668BF1E6);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::UInt32 op_Implicit(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_OP_IMPLICIT_OFFSET))(AF861BD530DB4C30);
		}
		*/

		::miHoYo::HYG::GameplayTags::TagGraphCategory get_Category()
		{
			return ((::miHoYo::HYG::GameplayTags::TagGraphCategory(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_CATEGORY_OFFSET))(this);
		}

		::System::Boolean get_HasValidTagId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_HASVALIDTAGID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_InferredTagEnumerator get_AllInferredTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_InferredTagEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLINFERREDTAGS_OFFSET))(this);
		}
		*/

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_TagDescendentEnumerator get_AllDescendentTagsAndSelf()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagDescendentEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLDESCENDENTTAGSANDSELF_OFFSET))(this);
		}
		*/

		/*
		static ::System::Boolean TryParse(::System::String* F26414C46C419C55, ::miHoYo::HYG::GameplayTags::GameplayTag& AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_TRYPARSE_OFFSET))(F26414C46C419C55, AF861BD530DB4C30);
		}
		*/

		static ::System::Boolean IsValidTagId(::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_ISVALIDTAGID_OFFSET))(FB421A126CA35979);
		}

		/*
		::System::Void GetAncestorTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETANCESTORTAGS_OFFSET))(this, EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::miHoYo::HYG::GameplayTags::GameplayTag GetTagbyEnumPathIgnoreCase(::System::String* EF49D2A4C7589C96)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYENUMPATHIGNORECASE_OFFSET))(EF49D2A4C7589C96);
		}
		*/

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_TagCollectionEnumerator get_AllChildTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagCollectionEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLCHILDTAGS_OFFSET))(this);
		}
		*/

		static ::System::Void InitializeNameToTagCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_INITIALIZENAMETOTAGCACHE_OFFSET))();
		}

		/*
		::System::Boolean IsDirectlyInferredFrom(::miHoYo::HYG::GameplayTags::GameplayTag EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_ISDIRECTLYINFERREDFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		static ::System::Void ClearCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_CLEARCACHE_OFFSET))();
		}

		/*
		static ::miHoYo::HYG::GameplayTags::GameplayTag GetTagById(::System::UInt32 FB421A126CA35979)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGBYID_OFFSET))(FB421A126CA35979);
		}
		*/

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::GameplayTags::GameplayTag EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void GetChildTags(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETCHILDTAGS_OFFSET))(this, EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* GetAllTagsByCategory_1(::miHoYo::HYG::GameplayTags::TagGraphCategory AF949F9195C8A1B0)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::miHoYo::HYG::GameplayTags::TagGraphCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETALLTAGSBYCATEGORY_1_OFFSET))(AF949F9195C8A1B0);
		}
		*/

		/*
		static ::miHoYo::HYG::GameplayTags::GameplayTag op_Implicit_1(::System::UInt32 FB421A126CA35979)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_OP_IMPLICIT_1_OFFSET))(FB421A126CA35979);
		}
		*/

		::System::Boolean get_IsCate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ISCATE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_TagHashSetEnumerator get_AllDirectlyInferredTags()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_TagHashSetEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLDIRECTLYINFERREDTAGS_OFFSET))(this);
		}
		*/

		/*
		::miHoYo::HYG::GameplayTags::GameplayTag_InferredTagEnumerator get_AllInferredTagsAndSelf()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag_InferredTagEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_ALLINFERREDTAGSANDSELF_OFFSET))(this);
		}
		*/

		/*
		::System::Boolean IsAncestorOf(::miHoYo::HYG::GameplayTags::GameplayTag EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_ISANCESTOROF_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* GetTagDisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETTAGDISPLAYNAME_OFFSET))(this);
		}

		/*
		::System::Int32 DistanceTo(::miHoYo::HYG::GameplayTags::GameplayTag EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_DISTANCETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean MatchesTagExact(::miHoYo::HYG::GameplayTags::GameplayTag EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_MATCHESTAGEXACT_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* GetEditorDisplayNameWithChinese()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETEDITORDISPLAYNAMEWITHCHINESE_OFFSET))(this);
		}

		static ::System::Void RebuildCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_REBUILDCACHE_OFFSET))();
		}

		/*
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* GetAllTags_1()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GETALLTAGS_1_OFFSET))();
		}
		*/

		::System::String* get_TagEnumName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_GET_TAGENUMNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::GameplayTags::GameplayTag FCE701EDA934F910, ::miHoYo::HYG::GameplayTags::GameplayTag EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Boolean MatchesAnyExact(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainer* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAG_MATCHESANYEXACT_OFFSET))(this, ECBE07B088EA8FC7);
		}
	};
}
