#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/System/DateTimeOffset.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class UnknownFieldSet; }
namespace Google::Protobuf { template <typename T> class MessageParser_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Google::Protobuf::WellKnownTypes { class Duration; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x13C9ECF0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_CLONE_OFFSET UNITYSDK_OFFSET(0x13C9F7B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_COMPARETO_OFFSET UNITYSDK_OFFSET(0x13C9E6C0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13C9F980)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_EQUALS_OFFSET UNITYSDK_OFFSET(0x13C9EB60)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_FROMDATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x13C9E790)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_FROMDATETIME_OFFSET UNITYSDK_OFFSET(0x13C982B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13C9EA70)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C82690)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GET_NANOS_OFFSET UNITYSDK_OFFSET(0x13C9E840)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x13C9F320)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GET_SECONDS_OFFSET UNITYSDK_OFFSET(0x13C9F800)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_ISNORMALIZED_OFFSET UNITYSDK_OFFSET(0x13C9EA40)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x13C9F870)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C9EBC0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x13C9EE70)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x13C983A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x13C9E720)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x13C9EB00)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x13C9F810)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x13C9F390)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x13C9F920)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x13C9F0B0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_SUBTRACTION_1_OFFSET UNITYSDK_OFFSET(0x13C9F600)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x13C9F440)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x13C9F9F0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x13C9F110)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x13C9EAD0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_SET_NANOS_OFFSET UNITYSDK_OFFSET(0x13C9F310)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_SET_SECONDS_OFFSET UNITYSDK_OFFSET(0x13C9EAC0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TODATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x13C9E860)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TODATETIME_OFFSET UNITYSDK_OFFSET(0x13C9E8A0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TODIAGNOSTICSTRING_OFFSET UNITYSDK_OFFSET(0x13C9F8E0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TOJSON_OFFSET UNITYSDK_OFFSET(0x13C7BE50)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13C9F080)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_WRITETO_OFFSET UNITYSDK_OFFSET(0x13C9F050)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C9EEF0)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13C9F350)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9E850)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int Timestamp_TypeDefinitionIndex = 56201;

	class Timestamp : public ::System::Object
	{
	public:
		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Timestamp*>** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Timestamp*>**)Il2CppClass::FromTypeDefinitionIndex(Timestamp_TypeDefinitionIndex)->GetStaticField(0x22B90, 2);
		}
		static ::System::DateTime* StaticGet_UnixEpoch()
		{
			return (::System::DateTime*)Il2CppClass::FromTypeDefinitionIndex(Timestamp_TypeDefinitionIndex)->GetStaticField(0x9E28, 1);
		}
		::Google::Protobuf::UnknownFieldSet* _unknownFields; // 0x10
		::System::Int32 nanos_; // 0x18
		::System::Byte _padding0[0x4];
		::System::Int64 seconds_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Google::Protobuf::WellKnownTypes::Timestamp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CompareTo(::Google::Protobuf::WellKnownTypes::Timestamp* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::WellKnownTypes::Timestamp* FromDateTimeOffset(::System::DateTimeOffset FB0BF3D8CCF3884A)
		{
			return ((::Google::Protobuf::WellKnownTypes::Timestamp*(*)(::System::DateTimeOffset))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_FROMDATETIMEOFFSET_OFFSET))(FB0BF3D8CCF3884A);
		}

		::System::Int32 get_Nanos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GET_NANOS_OFFSET))(this);
		}

		::System::DateTimeOffset ToDateTimeOffset()
		{
			return ((::System::DateTimeOffset(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TODATETIMEOFFSET_OFFSET))(this);
		}

		static ::System::Boolean IsNormalized(::System::Int64 B0907B37FF016B21, ::System::Int32 A32BAD9D367CF2CE)
		{
			return ((::System::Boolean(*)(::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_ISNORMALIZED_OFFSET))(B0907B37FF016B21, A32BAD9D367CF2CE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_Seconds(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_SET_SECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Boolean op_GreaterThanOrEqual(::Google::Protobuf::WellKnownTypes::Timestamp* BF834F5665C88EA2, ::Google::Protobuf::WellKnownTypes::Timestamp* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::WellKnownTypes::Timestamp*, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_GREATERTHANOREQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean Equals(::Google::Protobuf::WellKnownTypes::Timestamp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::WellKnownTypes::Timestamp* Normalize(::System::Int64 B0907B37FF016B21, ::System::Int32 A32BAD9D367CF2CE)
		{
			return ((::Google::Protobuf::WellKnownTypes::Timestamp*(*)(::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_NORMALIZE_OFFSET))(B0907B37FF016B21, A32BAD9D367CF2CE);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::WellKnownTypes::Timestamp* FromDateTime(::System::DateTime A9B4E70B5842A142)
		{
			return ((::Google::Protobuf::WellKnownTypes::Timestamp*(*)(::System::DateTime))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_FROMDATETIME_OFFSET))(A9B4E70B5842A142);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TOSTRING_OFFSET))(this);
		}

		static ::System::Boolean op_LessThan(::Google::Protobuf::WellKnownTypes::Timestamp* BF834F5665C88EA2, ::Google::Protobuf::WellKnownTypes::Timestamp* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::WellKnownTypes::Timestamp*, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_LESSTHAN_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Nanos(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_SET_NANOS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Timestamp*>* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser_1<::Google::Protobuf::WellKnownTypes::Timestamp*>*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GET_PARSER_OFFSET))();
		}

		static ::System::Boolean op_Equality(::Google::Protobuf::WellKnownTypes::Timestamp* BF834F5665C88EA2, ::Google::Protobuf::WellKnownTypes::Timestamp* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::WellKnownTypes::Timestamp*, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::Google::Protobuf::WellKnownTypes::Timestamp* op_Addition(::Google::Protobuf::WellKnownTypes::Timestamp* AFCA99D64D1661F2, ::Google::Protobuf::WellKnownTypes::Duration* F80D0E884F6BF686)
		{
			return ((::Google::Protobuf::WellKnownTypes::Timestamp*(*)(::Google::Protobuf::WellKnownTypes::Timestamp*, ::Google::Protobuf::WellKnownTypes::Duration*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		static ::System::Boolean op_Inequality(::Google::Protobuf::WellKnownTypes::Timestamp* BF834F5665C88EA2, ::Google::Protobuf::WellKnownTypes::Timestamp* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::WellKnownTypes::Timestamp*, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::String* ToJson(::System::Int64 B0907B37FF016B21, ::System::Int32 A32BAD9D367CF2CE, ::System::Boolean ACF590F004353E8F)
		{
			return ((::System::String*(*)(::System::Int64, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TOJSON_OFFSET))(B0907B37FF016B21, A32BAD9D367CF2CE, ACF590F004353E8F);
		}

		::System::DateTime ToDateTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TODATETIME_OFFSET))(this);
		}

		static ::Google::Protobuf::WellKnownTypes::Duration* op_Subtraction(::Google::Protobuf::WellKnownTypes::Timestamp* AFCA99D64D1661F2, ::Google::Protobuf::WellKnownTypes::Timestamp* F80D0E884F6BF686)
		{
			return ((::Google::Protobuf::WellKnownTypes::Duration*(*)(::Google::Protobuf::WellKnownTypes::Timestamp*, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_SUBTRACTION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		static ::Google::Protobuf::WellKnownTypes::Timestamp* op_Subtraction_1(::Google::Protobuf::WellKnownTypes::Timestamp* AFCA99D64D1661F2, ::Google::Protobuf::WellKnownTypes::Duration* F80D0E884F6BF686)
		{
			return ((::Google::Protobuf::WellKnownTypes::Timestamp*(*)(::Google::Protobuf::WellKnownTypes::Timestamp*, ::Google::Protobuf::WellKnownTypes::Duration*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_SUBTRACTION_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::Google::Protobuf::WellKnownTypes::Timestamp* Clone()
		{
			return ((::Google::Protobuf::WellKnownTypes::Timestamp*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_CLONE_OFFSET))(this);
		}

		::System::Int64 get_Seconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_GET_SECONDS_OFFSET))(this);
		}

		static ::System::Boolean op_GreaterThan(::Google::Protobuf::WellKnownTypes::Timestamp* BF834F5665C88EA2, ::Google::Protobuf::WellKnownTypes::Timestamp* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::WellKnownTypes::Timestamp*, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_GREATERTHAN_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::WellKnownTypes::Timestamp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToDiagnosticString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_TODIAGNOSTICSTRING_OFFSET))(this);
		}

		static ::System::Boolean op_LessThanOrEqual(::Google::Protobuf::WellKnownTypes::Timestamp* BF834F5665C88EA2, ::Google::Protobuf::WellKnownTypes::Timestamp* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Google::Protobuf::WellKnownTypes::Timestamp*, ::Google::Protobuf::WellKnownTypes::Timestamp*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_OP_LESSTHANOREQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_TIMESTAMP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
