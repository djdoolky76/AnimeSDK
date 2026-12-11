#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagGraphCategory.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xB290230)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_FINDCHILD_OFFSET UNITYSDK_OFFSET(0xB290740)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GETALLNODES_OFFSET UNITYSDK_OFFSET(0xB2903C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GETALLTAGIDS_OFFSET UNITYSDK_OFFSET(0xB2908F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xB2903B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xB290220)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_INFERREDIDS_OFFSET UNITYSDK_OFFSET(0xB2903A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0xB290390)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_PARENTID_OFFSET UNITYSDK_OFFSET(0xB290B10)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_TAGENUMNAME_OFFSET UNITYSDK_OFFSET(0xB290380)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_TAGID_OFFSET UNITYSDK_OFFSET(0xB2908D0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xB290B20)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_REMOVECHILD_OFFSET UNITYSDK_OFFSET(0xB2900F0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xB2908C0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xB2900E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_INFERREDIDS_OFFSET UNITYSDK_OFFSET(0xB2908A0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0xB290730)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_PARENTID_OFFSET UNITYSDK_OFFSET(0xB2908E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_TAGENUMNAME_OFFSET UNITYSDK_OFFSET(0xB290210)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_TAGID_OFFSET UNITYSDK_OFFSET(0xB2908B0)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xB290B30)
#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2906E0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagNode_TypeDefinitionIndex = 6892;

	class GameplayTagNode : public ::System::Object
	{
	public:
		::System::UInt32 _TagId_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _TagName_k__BackingField; // 0x18
		::System::String* _TagEnumName_k__BackingField; // 0x20
		::System::Boolean _IsVirtual_k__BackingField; // 0x28
		::System::Byte _padding1[0x3];
		::System::UInt32 _ParentId_k__BackingField; // 0x2C
		::miHoYo::HYG::GameplayTags::TagGraphCategory _Category_k__BackingField; // 0x30
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* _Children_k__BackingField; // 0x38
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _InferredIds_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE__CTOR_OFFSET))(this);
		}

		::System::Void set_Children(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_CHILDREN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoveChild(::miHoYo::HYG::GameplayTags::GameplayTagNode* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_REMOVECHILD_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void set_TagEnumName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_TAGENUMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_Children()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_CHILDREN_OFFSET))(this);
		}

		::System::Void AddChild(::miHoYo::HYG::GameplayTags::GameplayTagNode* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_ADDCHILD_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::String* get_TagEnumName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_TAGENUMNAME_OFFSET))(this);
		}

		::System::Boolean get_IsVirtual()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_ISVIRTUAL_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_InferredIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_INFERREDIDS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::TagGraphCategory get_Category()
		{
			return ((::miHoYo::HYG::GameplayTags::TagGraphCategory(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_CATEGORY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>* GetAllNodes()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTagNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GETALLNODES_OFFSET))(this);
		}

		::System::Void set_IsVirtual(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_ISVIRTUAL_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameplayTags::GameplayTagNode* FindChild(::System::UInt32 FB421A126CA35979)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTagNode*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_FINDCHILD_OFFSET))(this, FB421A126CA35979);
		}

		::System::Void set_InferredIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_INFERREDIDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_TAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Category(::miHoYo::HYG::GameplayTags::TagGraphCategory E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::TagGraphCategory))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_TAGID_OFFSET))(this);
		}

		::System::Void set_ParentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_PARENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* GetAllTagIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GETALLTAGIDS_OFFSET))(this);
		}

		::System::UInt32 get_ParentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_PARENTID_OFFSET))(this);
		}

		::System::String* get_TagName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_GET_TAGNAME_OFFSET))(this);
		}

		::System::Void set_TagName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGNODE_SET_TAGNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
