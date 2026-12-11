#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNodeType.h"
#include "unitysdk/MiHoYo/Sophon/JSONTextMode.h"
#include "unitysdk/MiHoYo/Sophon/JSONNode_Enumerator.h"

namespace MiHoYo::Sophon { class JSONArray; }
namespace MiHoYo::Sophon { class JSONObject; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MIHOYO_SOPHON_JSONLAZYCREATOR_ADD_1_OFFSET UNITYSDK_OFFSET(0x851D290)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_ADD_OFFSET UNITYSDK_OFFSET(0x851CB80)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x851D610)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x851D3F0)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x851D3E0)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASARRAY_OFFSET UNITYSDK_OFFSET(0x851D120)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x851CA60)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x851C970)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x851C3A0)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASINT_OFFSET UNITYSDK_OFFSET(0x851D520)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASLONG_OFFSET UNITYSDK_OFFSET(0x851D630)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASOBJECT_OFFSET UNITYSDK_OFFSET(0x851CD10)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x851D7A0)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x851D410)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_GET_TAG_OFFSET UNITYSDK_OFFSET(0x851D510)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x851CB60)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x851CB40)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x851C490)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASDOUBLE_OFFSET UNITYSDK_OFFSET(0x851D030)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASFLOAT_OFFSET UNITYSDK_OFFSET(0x851CF30)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASINT_OFFSET UNITYSDK_OFFSET(0x851CE30)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASLONG_OFFSET UNITYSDK_OFFSET(0x851C750)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x851C570)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x851C210)
#define MIHOYO_SOPHON_JSONLAZYCREATOR_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x851C1E0)
#define MIHOYO_SOPHON_JSONLAZYCREATOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x851D4A0)
#define MIHOYO_SOPHON_JSONLAZYCREATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x84FA310)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int JSONLazyCreator_TypeDefinitionIndex = 46891;

	class JSONLazyCreator : public ::MiHoYo::Sophon::JSONNode
	{
	public:
		::System::String* m_Key; // 0x10
		::MiHoYo::Sophon::JSONNode* m_Node; // 0x18

		::System::Void _ctor(::MiHoYo::Sophon::JSONNode* AFC68BEF08812345)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR__CTOR_OFFSET))(this, AFC68BEF08812345);
		}

		::System::Void _ctor_1(::MiHoYo::Sophon::JSONNode* AFC68BEF08812345, ::System::String* EC2138A0D4DAE5BB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR__CTOR_1_OFFSET))(this, AFC68BEF08812345, EC2138A0D4DAE5BB);
		}

		::System::Void WriteToStringBuilder(::System::Text::StringBuilder* F1F4F3A3819788DA, ::System::Int32 AB7F24E77481D8CA, ::System::Int32 E1B5433E179E1387, ::MiHoYo::Sophon::JSONTextMode B857F0E2337428EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::MiHoYo::Sophon::JSONTextMode))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_WRITETOSTRINGBUILDER_OFFSET))(this, F1F4F3A3819788DA, AB7F24E77481D8CA, E1B5433E179E1387, B857F0E2337428EC);
		}

		::System::Void set_Item(::System::Int32 ED985126ED714B16, ::MiHoYo::Sophon::JSONNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ITEM_OFFSET))(this, ED985126ED714B16, E195662459BB85EA);
		}

		::System::Single get_AsFloat()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASFLOAT_OFFSET))(this);
		}

		::System::Void set_AsBool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASBOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Item_1(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ITEM_1_OFFSET))(this, EC2138A0D4DAE5BB, E195662459BB85EA);
		}

		::System::Void set_AsLong(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASLONG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_AsDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASDOUBLE_OFFSET))(this);
		}

		::System::Boolean get_AsBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASBOOL_OFFSET))(this);
		}

		static ::System::Boolean op_Inequality(::MiHoYo::Sophon::JSONLazyCreator* BF834F5665C88EA2, ::System::Object* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::MiHoYo::Sophon::JSONLazyCreator*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void Add(::MiHoYo::Sophon::JSONNode* ECADA43A5663A72B)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_ADD_OFFSET))(this, ECADA43A5663A72B);
		}

		::MiHoYo::Sophon::JSONObject* get_AsObject()
		{
			return ((::MiHoYo::Sophon::JSONObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASOBJECT_OFFSET))(this);
		}

		::System::Void set_AsInt(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AsFloat(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASFLOAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AsDouble(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_SET_ASDOUBLE_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::Sophon::JSONArray* get_AsArray()
		{
			return ((::MiHoYo::Sophon::JSONArray*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASARRAY_OFFSET))(this);
		}

		::System::Void Add_1(::System::String* EC2138A0D4DAE5BB, ::MiHoYo::Sophon::JSONNode* ECADA43A5663A72B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::Sophon::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_ADD_1_OFFSET))(this, EC2138A0D4DAE5BB, ECADA43A5663A72B);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Boolean op_Equality(::MiHoYo::Sophon::JSONLazyCreator* BF834F5665C88EA2, ::System::Object* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::MiHoYo::Sophon::JSONLazyCreator*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::MiHoYo::Sophon::JSONNode_Enumerator GetEnumerator()
		{
			return ((::MiHoYo::Sophon::JSONNode_Enumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GETENUMERATOR_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode* get_Item(::System::String* EC2138A0D4DAE5BB)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ITEM_OFFSET))(this, EC2138A0D4DAE5BB);
		}

		::MiHoYo::Sophon::JSONNodeType get_Tag()
		{
			return ((::MiHoYo::Sophon::JSONNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_TAG_OFFSET))(this);
		}

		::System::Int32 get_AsInt()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASINT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int64 get_AsLong()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ASLONG_OFFSET))(this);
		}

		::MiHoYo::Sophon::JSONNode* get_Item_1(::System::Int32 ED985126ED714B16)
		{
			return ((::MiHoYo::Sophon::JSONNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_JSONLAZYCREATOR_GET_ITEM_1_OFFSET))(this, ED985126ED714B16);
		}
	};
}
