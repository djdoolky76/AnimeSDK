#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNodeType.h"
#include "unitysdk/MiHoYo/Sophon/JSONTextMode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_Enumerator.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_SOPHON_JSONOBJECT_ADD_OFFSET UNITYSDK_OFFSET(0x8539C90)
#define MIHOYO_SOPHON_JSONOBJECT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x85397C0)
#define MIHOYO_SOPHON_JSONOBJECT_GETVALUEORDEFAULT_OFFSET UNITYSDK_OFFSET(0x8539AD0)
#define MIHOYO_SOPHON_JSONOBJECT_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x8539520)
#define MIHOYO_SOPHON_JSONOBJECT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x85397A0)
#define MIHOYO_SOPHON_JSONOBJECT_GET_INLINE_OFFSET UNITYSDK_OFFSET(0x8539510)
#define MIHOYO_SOPHON_JSONOBJECT_GET_ISOBJECT_OFFSET UNITYSDK_OFFSET(0x8539B50)
#define MIHOYO_SOPHON_JSONOBJECT_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x8539B60)
#define MIHOYO_SOPHON_JSONOBJECT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x85398C0)
#define MIHOYO_SOPHON_JSONOBJECT_GET_TAG_OFFSET UNITYSDK_OFFSET(0x8539B40)
#define MIHOYO_SOPHON_JSONOBJECT_HASKEY_OFFSET UNITYSDK_OFFSET(0x8539840)
#define MIHOYO_SOPHON_JSONOBJECT_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x8539940)
#define MIHOYO_SOPHON_JSONOBJECT_REMOVE_2_OFFSET UNITYSDK_OFFSET(0x8539EE0)
#define MIHOYO_SOPHON_JSONOBJECT_REMOVE_OFFSET UNITYSDK_OFFSET(0x85395A0)
#define MIHOYO_SOPHON_JSONOBJECT_SET_INLINE_OFFSET UNITYSDK_OFFSET(0x85398B0)
#define MIHOYO_SOPHON_JSONOBJECT_SET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x853A310)
#define MIHOYO_SOPHON_JSONOBJECT_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x8539640)
#define MIHOYO_SOPHON_JSONOBJECT_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x8539FE0)
#define MIHOYO_SOPHON_JSONOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x851C6C0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONObject_TypeDefinitionIndex = 47053;

	class JSONObject : public ::MiHoYo::Sophon::JSONNode
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::Sophon::JSONNode*>* m_Dict; // 0x10
		::System::Boolean inline_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_Inline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_GET_INLINE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::MiHoYo::Sophon::JSONNode*>* get_Children()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::MiHoYo::Sophon::JSONNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_GET_CHILDREN_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode* Remove(::System::Int32 ED985126ED714B16)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_REMOVE_OFFSET))(this, ED985126ED714B16);
		}

		::System::Void set_Item(::System::Int32 ED985126ED714B16, ::MiHoYo::Sophon::JSONNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_SET_ITEM_OFFSET))(this, ED985126ED714B16, E195662459BB85EA);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_GET_COUNT_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode_Enumerator GetEnumerator()
		{
			return ((::MiHoYo::Sophon::JSONNode_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean HasKey(::System::String* EC2138A0D4DAE5BB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_HASKEY_OFFSET))(this, EC2138A0D4DAE5BB);
		}

		::System::Void set_Inline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_SET_INLINE_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::Sophon::JSONNode* get_Item(::System::Int32 ED985126ED714B16)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_GET_ITEM_OFFSET))(this, ED985126ED714B16);
		}

		::MiHoYo::Sophon::JSONNode* Remove_1(::MiHoYo::Sophon::JSONNode* AFC68BEF08812345)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_REMOVE_1_OFFSET))(this, AFC68BEF08812345);
		}

		::MiHoYo::Sophon::JSONNode* GetValueOrDefault(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* E4CF1B4CCE71BF35)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_GETVALUEORDEFAULT_OFFSET))(this, EC2138A0D4DAE5BB, E4CF1B4CCE71BF35);
		}

		::MiHoYo::Sophon::JSONNodeType get_Tag()
		{
			return ((::MiHoYo::Sophon::JSONNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_GET_TAG_OFFSET))(this);
		}

		::System::Boolean get_IsObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_GET_ISOBJECT_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode* get_Item_1(::System::String* EC2138A0D4DAE5BB)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_GET_ITEM_1_OFFSET))(this, EC2138A0D4DAE5BB);
		}

		::System::Void Add(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* ECADA43A5663A72B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_ADD_OFFSET))(this, EC2138A0D4DAE5BB, ECADA43A5663A72B);
		}

		::MiHoYo::Sophon::JSONNode* Remove_2(::System::String* EC2138A0D4DAE5BB)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_REMOVE_2_OFFSET))(this, EC2138A0D4DAE5BB);
		}

		::System::Void WriteToStringBuilder(::System::Text::StringBuilder* F1F4F3A3819788DA, ::System::Int32 AB7F24E77481D8CA, ::System::Int32 E1B5433E179E1387, ::MiHoYo::Sophon::JSONTextMode B857F0E2337428EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::Sophon::JSONTextMode))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_WRITETOSTRINGBUILDER_OFFSET))(this, F1F4F3A3819788DA, AB7F24E77481D8CA, E1B5433E179E1387, B857F0E2337428EC);
		}

		::System::Void set_Item_1(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONOBJECT_SET_ITEM_1_OFFSET))(this, EC2138A0D4DAE5BB, E195662459BB85EA);
		}
	};
}
