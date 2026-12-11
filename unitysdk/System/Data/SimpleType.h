#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Common/StorageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class Hashtable; }
namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Xml { class XmlDocument; }
namespace System::Xml { class XmlNode; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }

#define SYSTEM_DATA_SIMPLETYPE_CANHAVEMAXLENGTH_OFFSET UNITYSDK_OFFSET(0x147A4320)
#define SYSTEM_DATA_SIMPLETYPE_CONVERTTOANNONYMOUSSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x147A4420)
#define SYSTEM_DATA_SIMPLETYPE_CREATEBYTEARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x147A43A0)
#define SYSTEM_DATA_SIMPLETYPE_CREATEENUMERATEDTYPE_OFFSET UNITYSDK_OFFSET(0x147A4460)
#define SYSTEM_DATA_SIMPLETYPE_CREATELIMITEDSTRINGTYPE_OFFSET UNITYSDK_OFFSET(0x147A42A0)
#define SYSTEM_DATA_SIMPLETYPE_CREATESIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x147A41B0)
#define SYSTEM_DATA_SIMPLETYPE_GET_BASESIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x147A3BF0)
#define SYSTEM_DATA_SIMPLETYPE_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x147A44F0)
#define SYSTEM_DATA_SIMPLETYPE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x147A4290)
#define SYSTEM_DATA_SIMPLETYPE_GET_MAXLENGTH_OFFSET UNITYSDK_OFFSET(0x147A44E0)
#define SYSTEM_DATA_SIMPLETYPE_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x147A3AE0)
#define SYSTEM_DATA_SIMPLETYPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x147A3070)
#define SYSTEM_DATA_SIMPLETYPE_GET_SIMPLETYPEQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x147A4360)
#define SYSTEM_DATA_SIMPLETYPE_GET_XMLBASETYPE_OFFSET UNITYSDK_OFFSET(0x147A3B00)
#define SYSTEM_DATA_SIMPLETYPE_HASCONFLICTINGDEFINITION_OFFSET UNITYSDK_OFFSET(0x147A2FB0)
#define SYSTEM_DATA_SIMPLETYPE_ISPLAINSTRING_OFFSET UNITYSDK_OFFSET(0x147A4500)
#define SYSTEM_DATA_SIMPLETYPE_LOADTYPEVALUES_OFFSET UNITYSDK_OFFSET(0x147A3080)
#define SYSTEM_DATA_SIMPLETYPE_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x147A3B10)
#define SYSTEM_DATA_SIMPLETYPE_SET_MAXLENGTH_OFFSET UNITYSDK_OFFSET(0x147A3AF0)
#define SYSTEM_DATA_SIMPLETYPE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x147A4180)
#define SYSTEM_DATA_SIMPLETYPE_TONODE_OFFSET UNITYSDK_OFFSET(0x147A3C00)
#define SYSTEM_DATA_SIMPLETYPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x147A39A0)
#define SYSTEM_DATA_SIMPLETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x147A4250)

namespace System::Data
{
	inline static constexpr unsigned int SimpleType_TypeDefinitionIndex = 54085;

	class SimpleType : public ::System::Object
	{
	public:
		::System::String* _baseType; // 0x10
		::System::Data::SimpleType* _baseSimpleType; // 0x18
		::System::Xml::XmlQualifiedName* _xmlBaseType; // 0x20
		::System::String* _name; // 0x28
		::System::Int32 _length; // 0x30
		::System::Int32 _minLength; // 0x34
		::System::Int32 _maxLength; // 0x38
		::System::Byte _padding0[0x4];
		::System::String* _pattern; // 0x40
		::System::String* _ns; // 0x48
		::System::String* _maxExclusive; // 0x50
		::System::String* _maxInclusive; // 0x58
		::System::String* _minExclusive; // 0x60
		::System::String* _minInclusive; // 0x68
		::System::String* _enumeration; // 0x70

		::System::Void _ctor(::System::String* A98BEC6EE073D302)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE__CTOR_OFFSET))(this, A98BEC6EE073D302);
		}

		::System::Void _ctor_1(::System::Xml::Schema::XmlSchemaSimpleType* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE__CTOR_1_OFFSET))(this, B689296A1EA608B3);
		}

		::System::String* HasConflictingDefinition(::System::Data::SimpleType* BB174A64C349E4C7)
		{
			return ((::System::String*(*)(::PVOID, ::System::Data::SimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_HASCONFLICTINGDEFINITION_OFFSET))(this, BB174A64C349E4C7);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_GET_NAME_OFFSET))(this);
		}

		::System::Void LoadTypeValues(::System::Xml::Schema::XmlSchemaSimpleType* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_LOADTYPEVALUES_OFFSET))(this, B689296A1EA608B3);
		}

		::System::String* get_Namespace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_GET_NAMESPACE_OFFSET))(this);
		}

		::System::Void set_MaxLength(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_SET_MAXLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* get_XmlBaseType()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_GET_XMLBASETYPE_OFFSET))(this);
		}

		::System::String* QualifiedName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_QUALIFIEDNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Data::SimpleType* get_BaseSimpleType()
		{
			return ((::System::Data::SimpleType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_GET_BASESIMPLETYPE_OFFSET))(this);
		}

		::System::Xml::XmlNode* ToNode(::System::Xml::XmlDocument* BFA59C7148AD1B7A, ::System::Collections::Hashtable* B64EEE313EE8EEFA, ::System::Boolean E375EF3A62AC5980)
		{
			return ((::System::Xml::XmlNode*(*)(::PVOID, ::System::Xml::XmlDocument*, ::System::Collections::Hashtable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_TONODE_OFFSET))(this, BFA59C7148AD1B7A, B64EEE313EE8EEFA, E375EF3A62AC5980);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		static ::System::Data::SimpleType* CreateSimpleType(::System::Data::Common::StorageType AD6E86BE342D3413, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Data::SimpleType*(*)(::System::Data::Common::StorageType, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_CREATESIMPLETYPE_OFFSET))(AD6E86BE342D3413, F001312809ED3B48);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_GET_LENGTH_OFFSET))(this);
		}

		static ::System::Data::SimpleType* CreateLimitedStringType(::System::Int32 A766843D968F3F74)
		{
			return ((::System::Data::SimpleType*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_CREATELIMITEDSTRINGTYPE_OFFSET))(A766843D968F3F74);
		}

		::System::Boolean CanHaveMaxLength()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_CANHAVEMAXLENGTH_OFFSET))(this);
		}

		::System::String* get_SimpleTypeQualifiedName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_GET_SIMPLETYPEQUALIFIEDNAME_OFFSET))(this);
		}

		static ::System::Data::SimpleType* CreateByteArrayType(::System::String* AAB44AA58E7E984B)
		{
			return ((::System::Data::SimpleType*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_CREATEBYTEARRAYTYPE_OFFSET))(AAB44AA58E7E984B);
		}

		::System::Void ConvertToAnnonymousSimpleType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_CONVERTTOANNONYMOUSSIMPLETYPE_OFFSET))(this);
		}

		static ::System::Data::SimpleType* CreateEnumeratedType(::System::String* A9379432D16BBB8D)
		{
			return ((::System::Data::SimpleType*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_CREATEENUMERATEDTYPE_OFFSET))(A9379432D16BBB8D);
		}

		::System::Int32 get_MaxLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_GET_MAXLENGTH_OFFSET))(this);
		}

		::System::String* get_BaseType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_GET_BASETYPE_OFFSET))(this);
		}

		::System::Boolean IsPlainString()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SIMPLETYPE_ISPLAINSTRING_OFFSET))(this);
		}
	};
}
