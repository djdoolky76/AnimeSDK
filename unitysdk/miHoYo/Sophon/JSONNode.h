#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_KeyEnumerator.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_ValueEnumerator.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace MiHoYo::Sophon { class JSONArray; }
namespace MiHoYo::Sophon { class JSONObject; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_SOPHON_JSONNODE_ADD_1_OFFSET UNITYSDK_OFFSET(0x844C2D0)
#define MIHOYO_SOPHON_JSONNODE_ADD_OFFSET UNITYSDK_OFFSET(0x844BBD0)
#define MIHOYO_SOPHON_JSONNODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x844BB90)
#define MIHOYO_SOPHON_JSONNODE_ESCAPE_OFFSET UNITYSDK_OFFSET(0x844BCD0)
#define MIHOYO_SOPHON_JSONNODE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x844BA50)
#define MIHOYO_SOPHON_JSONNODE_GETVALUEORDEFAULT_OFFSET UNITYSDK_OFFSET(0x844B430)
#define MIHOYO_SOPHON_JSONNODE_GET_ASARRAY_OFFSET UNITYSDK_OFFSET(0x844C260)
#define MIHOYO_SOPHON_JSONNODE_GET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x844C820)
#define MIHOYO_SOPHON_JSONNODE_GET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x844C6C0)
#define MIHOYO_SOPHON_JSONNODE_GET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x844C130)
#define MIHOYO_SOPHON_JSONNODE_GET_ASINT_OFFSET UNITYSDK_OFFSET(0x844C500)
#define MIHOYO_SOPHON_JSONNODE_GET_ASLONG_OFFSET UNITYSDK_OFFSET(0x844C640)
#define MIHOYO_SOPHON_JSONNODE_GET_ASOBJECT_OFFSET UNITYSDK_OFFSET(0x844C5E0)
#define MIHOYO_SOPHON_JSONNODE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x844B9C0)
#define MIHOYO_SOPHON_JSONNODE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x844B420)
#define MIHOYO_SOPHON_JSONNODE_GET_DEEPCHILDREN_OFFSET UNITYSDK_OFFSET(0x844BBF0)
#define MIHOYO_SOPHON_JSONNODE_GET_ESCAPEBUILDER_OFFSET UNITYSDK_OFFSET(0x844B5F0)
#define MIHOYO_SOPHON_JSONNODE_GET_INLINE_OFFSET UNITYSDK_OFFSET(0x844BA60)
#define MIHOYO_SOPHON_JSONNODE_GET_ISARRAY_OFFSET UNITYSDK_OFFSET(0x844BB80)
#define MIHOYO_SOPHON_JSONNODE_GET_ISBOOLEAN_OFFSET UNITYSDK_OFFSET(0x844C5A0)
#define MIHOYO_SOPHON_JSONNODE_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x844C400)
#define MIHOYO_SOPHON_JSONNODE_GET_ISNUMBER_OFFSET UNITYSDK_OFFSET(0x844BB70)
#define MIHOYO_SOPHON_JSONNODE_GET_ISOBJECT_OFFSET UNITYSDK_OFFSET(0x844A180)
#define MIHOYO_SOPHON_JSONNODE_GET_ISSTRING_OFFSET UNITYSDK_OFFSET(0x844C4F0)
#define MIHOYO_SOPHON_JSONNODE_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x844BC70)
#define MIHOYO_SOPHON_JSONNODE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x844BBC0)
#define MIHOYO_SOPHON_JSONNODE_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x844C410)
#define MIHOYO_SOPHON_JSONNODE_GET_LINQ_OFFSET UNITYSDK_OFFSET(0x844B440)
#define MIHOYO_SOPHON_JSONNODE_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x844C440)
#define MIHOYO_SOPHON_JSONNODE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x844B7A0)
#define MIHOYO_SOPHON_JSONNODE_HASKEY_OFFSET UNITYSDK_OFFSET(0x844BBB0)
#define MIHOYO_SOPHON_JSONNODE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x844B040)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_10_OFFSET UNITYSDK_OFFSET(0x844B290)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_11_OFFSET UNITYSDK_OFFSET(0x844C720)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_12_OFFSET UNITYSDK_OFFSET(0x844C8A0)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x844B7B0)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x844B8B0)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x844BA70)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0x844B390)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_5_OFFSET UNITYSDK_OFFSET(0x844C030)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_6_OFFSET UNITYSDK_OFFSET(0x844B310)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_7_OFFSET UNITYSDK_OFFSET(0x844C160)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_8_OFFSET UNITYSDK_OFFSET(0x844C2E0)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_9_OFFSET UNITYSDK_OFFSET(0x844C380)
#define MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x844B150)
#define MIHOYO_SOPHON_JSONNODE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x844AAC0)
#define MIHOYO_SOPHON_JSONNODE_PARSEELEMENT_OFFSET UNITYSDK_OFFSET(0x844AB20)
#define MIHOYO_SOPHON_JSONNODE_PARSE_OFFSET UNITYSDK_OFFSET(0x844A190)
#define MIHOYO_SOPHON_JSONNODE_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x844C370)
#define MIHOYO_SOPHON_JSONNODE_REMOVE_2_OFFSET UNITYSDK_OFFSET(0x844C710)
#define MIHOYO_SOPHON_JSONNODE_REMOVE_OFFSET UNITYSDK_OFFSET(0x844C2C0)
#define MIHOYO_SOPHON_JSONNODE_SET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x844BC80)
#define MIHOYO_SOPHON_JSONNODE_SET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x844BF40)
#define MIHOYO_SOPHON_JSONNODE_SET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x844C5C0)
#define MIHOYO_SOPHON_JSONNODE_SET_ASINT_OFFSET UNITYSDK_OFFSET(0x844BA30)
#define MIHOYO_SOPHON_JSONNODE_SET_ASLONG_OFFSET UNITYSDK_OFFSET(0x844BFF0)
#define MIHOYO_SOPHON_JSONNODE_SET_INLINE_OFFSET UNITYSDK_OFFSET(0x844B9B0)
#define MIHOYO_SOPHON_JSONNODE_SET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x844BCC0)
#define MIHOYO_SOPHON_JSONNODE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x844BBA0)
#define MIHOYO_SOPHON_JSONNODE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x844C150)
#define MIHOYO_SOPHON_JSONNODE_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x844C520)
#define MIHOYO_SOPHON_JSONNODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x844C470)
#define MIHOYO_SOPHON_JSONNODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x844BF20)
#define MIHOYO_SOPHON_JSONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x844C5B0)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONNode_TypeDefinitionIndex = 46426;

	class JSONNode : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_allowLineComments()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JSONNode_TypeDefinitionIndex)->GetStaticField(0x609, 1);
		}
		static ::System::Boolean* StaticGet_longAsString()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JSONNode_TypeDefinitionIndex)->GetStaticField(0x60A, 1);
		}
		static ::System::Boolean* StaticGet_forceASCII()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JSONNode_TypeDefinitionIndex)->GetStaticField(0x60B, 1);
		}
		static ::System::Text::StringBuilder** StaticGet_m_EscapeBuilder()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(JSONNode_TypeDefinitionIndex)->GetStaticField(0x0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ISOBJECT_OFFSET))(this);
		}

		static ::MiHoYo::Sophon::JSONNode* Parse(::System::String* B58368DB5C0F2922)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_PARSE_OFFSET))(B58368DB5C0F2922);
		}

		static ::MiHoYo::Sophon::JSONNode* op_Implicit(::System::Int64 FE6160C56CD6FF71)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_OFFSET))(FE6160C56CD6FF71);
		}

		static ::MiHoYo::Sophon::JSONNode* ParseElement(::System::String* A4C19CAA06F8B520, ::System::Boolean AABF371E5A944047)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_PARSEELEMENT_OFFSET))(A4C19CAA06F8B520, AABF371E5A944047);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_COUNT_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode* GetValueOrDefault(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* E4CF1B4CCE71BF35)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GETVALUEORDEFAULT_OFFSET))(this, EC2138A0D4DAE5BB, E4CF1B4CCE71BF35);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*>>* get_Linq()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_LINQ_OFFSET))(this);
		}

		static ::System::Text::StringBuilder* get_EscapeBuilder()
		{
			return ((::System::Text::StringBuilder*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ESCAPEBUILDER_OFFSET))();
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_VALUE_OFFSET))(this);
		}

		static ::System::Int32 op_Implicit_1(::MiHoYo::Sophon::JSONNode* AA42009FA25CF70C)
		{
			return ((::System::Int32(*)(::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_1_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Double op_Implicit_2(::MiHoYo::Sophon::JSONNode* AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_2_OFFSET))(AA42009FA25CF70C);
		}

		::System::Void set_Inline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_SET_INLINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IEnumerable_1<::MiHoYo::Sophon::JSONNode*>* get_Children()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::MiHoYo::Sophon::JSONNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_CHILDREN_OFFSET))(this);
		}

		::System::Void set_AsInt(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_SET_ASINT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean op_Equality(::MiHoYo::Sophon::JSONNode* BF834F5665C88EA2, ::System::Object* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::MiHoYo::Sophon::JSONNode*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get_Inline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_INLINE_OFFSET))(this);
		}

		static ::System::Boolean op_Implicit_3(::MiHoYo::Sophon::JSONNode* AA42009FA25CF70C)
		{
			return ((::System::Boolean(*)(::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_3_OFFSET))(AA42009FA25CF70C);
		}

		::System::Boolean get_IsNumber()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ISNUMBER_OFFSET))(this);
		}

		::System::Boolean get_IsArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ISARRAY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_Item(::System::Int32 ED985126ED714B16, ::MiHoYo::Sophon::JSONNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_SET_ITEM_OFFSET))(this, ED985126ED714B16, E195662459BB85EA);
		}

		::System::Boolean HasKey(::System::String* EC2138A0D4DAE5BB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_HASKEY_OFFSET))(this, EC2138A0D4DAE5BB);
		}

		::MiHoYo::Sophon::JSONNode* get_Item(::System::String* EC2138A0D4DAE5BB)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ITEM_OFFSET))(this, EC2138A0D4DAE5BB);
		}

		::System::Void Add(::MiHoYo::Sophon::JSONNode* ECADA43A5663A72B)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_ADD_OFFSET))(this, ECADA43A5663A72B);
		}

		::System::Collections::Generic::IEnumerable_1<::MiHoYo::Sophon::JSONNode*>* get_DeepChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::MiHoYo::Sophon::JSONNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_DEEPCHILDREN_OFFSET))(this);
		}

		static ::MiHoYo::Sophon::JSONNode* op_Implicit_4(::System::Double FE6160C56CD6FF71)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_4_OFFSET))(FE6160C56CD6FF71);
		}

		static ::System::Boolean op_Inequality(::MiHoYo::Sophon::JSONNode* BF834F5665C88EA2, ::System::Object* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::MiHoYo::Sophon::JSONNode*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::MiHoYo::Sophon::JSONNode* get_Item_1(::System::Int32 ED985126ED714B16)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ITEM_1_OFFSET))(this, ED985126ED714B16);
		}

		::System::Void set_AsBool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_SET_ASBOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Item_1(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_SET_ITEM_1_OFFSET))(this, EC2138A0D4DAE5BB, E195662459BB85EA);
		}

		static ::System::String* Escape(::System::String* B4429970D250325D)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_ESCAPE_OFFSET))(B4429970D250325D);
		}

		::System::Void set_AsDouble(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_SET_ASDOUBLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AsLong(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_SET_ASLONG_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Single op_Implicit_5(::MiHoYo::Sophon::JSONNode* AA42009FA25CF70C)
		{
			return ((::System::Single(*)(::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_5_OFFSET))(AA42009FA25CF70C);
		}

		::System::Single get_AsFloat()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ASFLOAT_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::MiHoYo::Sophon::JSONNode* op_Implicit_6(::System::Boolean E127E220E7FA5ED0)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_6_OFFSET))(E127E220E7FA5ED0);
		}

		static ::System::Int64 op_Implicit_7(::MiHoYo::Sophon::JSONNode* AA42009FA25CF70C)
		{
			return ((::System::Int64(*)(::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_7_OFFSET))(AA42009FA25CF70C);
		}

		::MiHoYo::Sophon::JSONArray* get_AsArray()
		{
			return ((::MiHoYo::Sophon::JSONArray*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ASARRAY_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode* Remove(::MiHoYo::Sophon::JSONNode* AFC68BEF08812345)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_REMOVE_OFFSET))(this, AFC68BEF08812345);
		}

		::System::Void Add_1(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* ECADA43A5663A72B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_ADD_1_OFFSET))(this, EC2138A0D4DAE5BB, ECADA43A5663A72B);
		}

		static ::MiHoYo::Sophon::JSONNode* op_Implicit_8(::System::Single FE6160C56CD6FF71)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_8_OFFSET))(FE6160C56CD6FF71);
		}

		::MiHoYo::Sophon::JSONNode* Remove_1(::System::Int32 ED985126ED714B16)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_REMOVE_1_OFFSET))(this, ED985126ED714B16);
		}

		static ::MiHoYo::Sophon::JSONNode* op_Implicit_9(::System::Int32 FE6160C56CD6FF71)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_9_OFFSET))(FE6160C56CD6FF71);
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ISNULL_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode_KeyEnumerator get_Keys()
		{
			return ((::MiHoYo::Sophon::JSONNode_KeyEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_KEYS_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode_ValueEnumerator get_Values()
		{
			return ((::MiHoYo::Sophon::JSONNode_ValueEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_VALUES_OFFSET))(this);
		}

		static ::MiHoYo::Sophon::JSONNode* op_Implicit_10(::System::String* F26414C46C419C55)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_10_OFFSET))(F26414C46C419C55);
		}

		::System::String* ToString(::System::Int32 AB7F24E77481D8CA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_TOSTRING_OFFSET))(this, AB7F24E77481D8CA);
		}

		::System::Boolean get_IsString()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ISSTRING_OFFSET))(this);
		}

		::System::Int32 get_AsInt()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ASINT_OFFSET))(this);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_TOSTRING_1_OFFSET))(this);
		}

		::System::Boolean get_IsBoolean()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ISBOOLEAN_OFFSET))(this);
		}

		::System::Void set_AsFloat(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_SET_ASFLOAT_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::Sophon::JSONObject* get_AsObject()
		{
			return ((::MiHoYo::Sophon::JSONObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ASOBJECT_OFFSET))(this);
		}

		::System::Int64 get_AsLong()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ASLONG_OFFSET))(this);
		}

		::System::Double get_AsDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ASDOUBLE_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode* Remove_2(::System::String* EC2138A0D4DAE5BB)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_REMOVE_2_OFFSET))(this, EC2138A0D4DAE5BB);
		}

		static ::System::String* op_Implicit_11(::MiHoYo::Sophon::JSONNode* AA42009FA25CF70C)
		{
			return ((::System::String*(*)(::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_11_OFFSET))(AA42009FA25CF70C);
		}

		::System::Boolean get_AsBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_GET_ASBOOL_OFFSET))(this);
		}

		static ::MiHoYo::Sophon::JSONNode* op_Implicit_12(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*> E3650524FDB02933)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MiHoYo::Sophon::JSONNode*>))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONNODE_OP_IMPLICIT_12_OFFSET))(E3650524FDB02933);
		}
	};
}
