#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagGraphCategory.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class PropertyInfo; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagNode; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_ADDNODE_OFFSET UNITYSDK_OFFSET(0xC8DC850)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_ADDROOTNODE_OFFSET UNITYSDK_OFFSET(0xC8DF780)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_ADDTAGS_OFFSET UNITYSDK_OFFSET(0xC8DC1E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_APPENDTAGSFROMFIELDVALUE_OFFSET UNITYSDK_OFFSET(0xC8DCC40)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_APPENDTYPECFGTYPETAG_OFFSET UNITYSDK_OFFSET(0xC8DCAF0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_FINDNODEBYID_OFFSET UNITYSDK_OFFSET(0xC8DED10)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_FINDNODEBYNAME_OFFSET UNITYSDK_OFFSET(0xC8DEDF0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GENERATENEWTAGID_OFFSET UNITYSDK_OFFSET(0xC8DC6E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETALLNODES_OFFSET UNITYSDK_OFFSET(0xC8DF690)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETALLTAGIDS_OFFSET UNITYSDK_OFFSET(0xC8DF940)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETGAMEPLAYTAGS_OFFSET UNITYSDK_OFFSET(0xC8DF060)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETROOTNODES_OFFSET UNITYSDK_OFFSET(0xC8DB1B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETTAGBYSTRING_OFFSET UNITYSDK_OFFSET(0xC8DF4F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETTAGSTRUCTURE_OFFSET UNITYSDK_OFFSET(0xC8DF5E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xC8DD1E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GET_NAMEINDEX_OFFSET UNITYSDK_OFFSET(0xC8DBF00)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_INITIDCFGPROPERTY_OFFSET UNITYSDK_OFFSET(0xC8DEA80)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_INVALIDATENAMEINDEX_OFFSET UNITYSDK_OFFSET(0xC8DF450)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_ISSEPARATOR_OFFSET UNITYSDK_OFFSET(0xC8DBDE0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_LOADFROMJSON_OFFSET UNITYSDK_OFFSET(0xC8DD3A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_SAVETOJSON_OFFSET UNITYSDK_OFFSET(0xC8DB480)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_SETDIRTY_OFFSET UNITYSDK_OFFSET(0xC8DF3A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xC8DB470)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_TRYINIT_OFFSET UNITYSDK_OFFSET(0xC8DE9A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_TRYSERIALIZEJSON_OFFSET UNITYSDK_OFFSET(0xC8DB610)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_UPDATEROOTNODESTATUS_OFFSET UNITYSDK_OFFSET(0xC8DD020)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8DD1F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8DE8F0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagStructure_TypeDefinitionIndex = 14767;

	class GameplayTagStructure : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_Separators()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure_TypeDefinitionIndex)->GetStaticField(0xB4F8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_s_warnedUnknownTagNames()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure_TypeDefinitionIndex)->GetStaticField(0xB500, 2);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTagStructure** StaticGet__tagStructures()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTagStructure**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure_TypeDefinitionIndex)->GetStaticField(0xB508, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Reflection::PropertyInfo*>** StaticGet_EntityTagProperties()
		{
			return (::System::Collections::Generic::List_1<::System::Reflection::PropertyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure_TypeDefinitionIndex)->GetStaticField(0xB510, 2);
		}
		static ::System::String** StaticGet_AssetPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure_TypeDefinitionIndex)->GetStaticField(0xB518, 2);
		}
		static ::System::Boolean* StaticGet__isDirty()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure_TypeDefinitionIndex)->GetStaticField(0x7ACC, 1);
		}
		static ::System::Boolean* StaticGet__isLoaded()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure_TypeDefinitionIndex)->GetStaticField(0x7ACD, 1);
		}
		static ::System::Boolean* StaticGet_HasInitEntityTagProperties()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameplayTagStructure_TypeDefinitionIndex)->GetStaticField(0x7ACE, 1);
		}
		::miHoYo::HYG::GameplayTags::TagGraphCategory _Category_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTagNode*>* allNodes; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* _rootNodeIds; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>* _cachedRootNodes; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTagNode*>* _nameIndex; // 0x30
		::System::Int32 _nameIndexNodeCount; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>* GetRootNodes()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETROOTNODES_OFFSET))(this);
		}

		::System::Void set_Category(::miHoYo::HYG::GameplayTags::TagGraphCategory E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::TagGraphCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SaveToJson(::System::String* B34DAABF18C56913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_SAVETOJSON_OFFSET))(this, B34DAABF18C56913);
		}

		static ::System::Boolean IsSeparator(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_ISSEPARATOR_OFFSET))(A9CF98C4ADA39894);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTagNode*>* get_NameIndex()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTagNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GET_NAMEINDEX_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>* AddTags(::System::Collections::Generic::List_1<::System::String*>* F355765C6A2F2B9C, ::System::UInt32 F4EC3E0F3F6A1787, ::miHoYo::HYG::GameplayTags::TagGraphCategory AF949F9195C8A1B0)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::UInt32, ::miHoYo::HYG::GameplayTags::TagGraphCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_ADDTAGS_OFFSET))(this, F355765C6A2F2B9C, F4EC3E0F3F6A1787, AF949F9195C8A1B0);
		}

		::System::Void AppendTypeCfgTypeTag(::System::UInt32 B50E95E1C00053CE, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_APPENDTYPECFGTYPETAG_OFFSET))(this, B50E95E1C00053CE, F60224A0BF10C6B4);
		}

		::System::Void UpdateRootNodeStatus(::System::UInt32 AB8D52812E9FAAEE, ::System::Boolean A27D560BA1E2EB74)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_UPDATEROOTNODESTATUS_OFFSET))(this, AB8D52812E9FAAEE, A27D560BA1E2EB74);
		}

		::miHoYo::HYG::GameplayTags::TagGraphCategory get_Category()
		{
			return ((::miHoYo::HYG::GameplayTags::TagGraphCategory(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GET_CATEGORY_OFFSET))(this);
		}

		::System::UInt32 GenerateNewTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GENERATENEWTAGID_OFFSET))(this);
		}

		static ::miHoYo::HYG::GameplayTags::GameplayTagStructure* LoadFromJson(::System::String* B34DAABF18C56913, ::System::String* F2D16DCD746B85EA, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagStructure*(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_LOADFROMJSON_OFFSET))(B34DAABF18C56913, F2D16DCD746B85EA, AA42E5E4C6D1A694);
		}

		static ::System::Void TryInit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_TRYINIT_OFFSET))();
		}

		static ::System::Void InitIdCfgProperty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_INITIDCFGPROPERTY_OFFSET))();
		}

		::miHoYo::HYG::GameplayTags::GameplayTagNode* FindNodeById(::System::UInt32 FB421A126CA35979)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagNode*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_FINDNODEBYID_OFFSET))(this, FB421A126CA35979);
		}

		::System::Void AddNode(::miHoYo::HYG::GameplayTags::GameplayTagNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_ADDNODE_OFFSET))(this, B689296A1EA608B3);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagNode* FindNodeByName(::System::String* E72A154589408072)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_FINDNODEBYNAME_OFFSET))(this, E72A154589408072);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* GetGameplayTags(::miHoYo::HYG::ExcelData::BIdCfg A9FF222B598023D1)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID, ::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETGAMEPLAYTAGS_OFFSET))(this, A9FF222B598023D1);
		}

		static ::System::Void SetDirty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_SETDIRTY_OFFSET))();
		}

		::System::Boolean TrySerializeJson(::System::String*& E2D8F2317D0F51C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_TRYSERIALIZEJSON_OFFSET))(this, E2D8F2317D0F51C7);
		}

		::System::Void InvalidateNameIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_INVALIDATENAMEINDEX_OFFSET))(this);
		}

		::System::Void AppendTagsFromFieldValue(::System::String* E195662459BB85EA, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_APPENDTAGSFROMFIELDVALUE_OFFSET))(this, E195662459BB85EA, F60224A0BF10C6B4);
		}

		static ::miHoYo::HYG::GameplayTags::GameplayTagStructure* GetTagStructure()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagStructure*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETTAGSTRUCTURE_OFFSET))();
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>* GetAllNodes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETALLNODES_OFFSET))(this);
		}

		::System::Void AddRootNode(::miHoYo::HYG::GameplayTags::GameplayTagNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_ADDROOTNODE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* GetAllTagIds()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETALLTAGIDS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetTagByString(::System::String* E72A154589408072)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGSTRUCTURE_GETTAGBYSTRING_OFFSET))(this, E72A154589408072);
		}
	};
}
