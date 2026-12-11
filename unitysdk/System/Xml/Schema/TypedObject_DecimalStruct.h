#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT_GET_DVALUE_OFFSET UNITYSDK_OFFSET(0x148AE230)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT_GET_ISDECIMAL_OFFSET UNITYSDK_OFFSET(0x148AE210)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT_SET_ISDECIMAL_OFFSET UNITYSDK_OFFSET(0x148AE220)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x148AD990)
#define SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT__CTOR_OFFSET UNITYSDK_OFFSET(0x148AD9C0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int TypedObject_DecimalStruct_TypeDefinitionIndex = 50905;

	class TypedObject_DecimalStruct : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Decimal>* dvalue; // 0x10
		::System::Boolean isDecimal; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 ABED7BAEB82C5A71)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT__CTOR_1_OFFSET))(this, ABED7BAEB82C5A71);
		}

		::System::Boolean get_IsDecimal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT_GET_ISDECIMAL_OFFSET))(this);
		}

		::System::Void set_IsDecimal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT_SET_ISDECIMAL_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Decimal>* get_Dvalue()
		{
			return ((::Il2CppArray<::System::Decimal>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_TYPEDOBJECT_DECIMALSTRUCT_GET_DVALUE_OFFSET))(this);
		}
	};
}
