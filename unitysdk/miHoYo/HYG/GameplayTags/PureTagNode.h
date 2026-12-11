#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xA681C50)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_ENUMNAME_OFFSET UNITYSDK_OFFSET(0xA681C60)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_INFERREDIDS_OFFSET UNITYSDK_OFFSET(0xA681CA0)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0xA681C90)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_PARENTID_OFFSET UNITYSDK_OFFSET(0xA681C70)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_TAGID_OFFSET UNITYSDK_OFFSET(0xA681CB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xA681A60)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA681A90)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xA681C00)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_ENUMNAME_OFFSET UNITYSDK_OFFSET(0xA681C80)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_INFERREDIDS_OFFSET UNITYSDK_OFFSET(0xA681C10)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0xA681C20)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_PARENTID_OFFSET UNITYSDK_OFFSET(0xA681A80)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_TAGID_OFFSET UNITYSDK_OFFSET(0xA681C40)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xA681C30)
#define MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA681A70)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int PureTagNode_TypeDefinitionIndex = 25536;

	class PureTagNode : public ::System::Object
	{
	public:
		::System::String* _TagName_k__BackingField; // 0x10
		::System::String* _EnumName_k__BackingField; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _InferredIds_k__BackingField; // 0x20
		::Il2CppArray<::System::UInt32>* _Children_k__BackingField; // 0x28
		::System::Boolean _IsVirtual_k__BackingField; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 _ParentId_k__BackingField; // 0x34
		::System::UInt32 _TagId_k__BackingField; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE__CTOR_OFFSET))(this);
		}

		::System::String* get_TagName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_TAGNAME_OFFSET))(this);
		}

		::System::Void set_ParentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_PARENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Children(::Il2CppArray<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_CHILDREN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InferredIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_INFERREDIDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsVirtual(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_ISVIRTUAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TagName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_TAGNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_TAGID_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::UInt32>* get_Children()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_CHILDREN_OFFSET))(this);
		}

		::System::String* get_EnumName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_ENUMNAME_OFFSET))(this);
		}

		::System::UInt32 get_ParentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_PARENTID_OFFSET))(this);
		}

		::System::Void set_EnumName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_SET_ENUMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsVirtual()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_ISVIRTUAL_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_InferredIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_INFERREDIDS_OFFSET))(this);
		}

		::System::UInt32 get_TagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_PURETAGNODE_GET_TAGID_OFFSET))(this);
		}
	};
}
