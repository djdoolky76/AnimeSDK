#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class QueryRecordResultData; }
namespace System { class String; }

#define PROTO_QUERYRECORDRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63E11D0)
#define PROTO_QUERYRECORDRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63E11F0)
#define PROTO_QUERYRECORDRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x63E0D10)
#define PROTO_QUERYRECORDRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x63E1510)
#define PROTO_QUERYRECORDRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63E1080)
#define PROTO_QUERYRECORDRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63E0B10)
#define PROTO_QUERYRECORDRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x63E16B0)
#define PROTO_QUERYRECORDRESULT_GET_CODE_OFFSET UNITYSDK_OFFSET(0x63E1070)
#define PROTO_QUERYRECORDRESULT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x63E0E90)
#define PROTO_QUERYRECORDRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63E0F50)
#define PROTO_QUERYRECORDRESULT_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x63E11E0)
#define PROTO_QUERYRECORDRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63E0E50)
#define PROTO_QUERYRECORDRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63E1860)
#define PROTO_QUERYRECORDRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63E13E0)
#define PROTO_QUERYRECORDRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63E0EA0)
#define PROTO_QUERYRECORDRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63E1130)
#define PROTO_QUERYRECORDRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63E16C0)
#define PROTO_QUERYRECORDRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63E1950)
#define PROTO_QUERYRECORDRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63E0F10)
#define PROTO_QUERYRECORDRESULT_SET_CODE_OFFSET UNITYSDK_OFFSET(0x63E16A0)
#define PROTO_QUERYRECORDRESULT_SET_DATA_OFFSET UNITYSDK_OFFSET(0x63E1BA0)
#define PROTO_QUERYRECORDRESULT_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x63E1810)
#define PROTO_QUERYRECORDRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63E1670)
#define PROTO_QUERYRECORDRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x63E11A0)
#define PROTO_QUERYRECORDRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x63E15A0)
#define PROTO_QUERYRECORDRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63E1180)
#define PROTO_QUERYRECORDRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x63E12F0)

namespace Proto
{
	inline static constexpr unsigned int QueryRecordResult_TypeDefinitionIndex = 29445;

	class QueryRecordResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryRecordResult_TypeDefinitionIndex)->GetStaticField(0x13F90, 2);
		}
		::Proto::QueryRecordResultData* data_; // 0x20
		::System::String* message_; // 0x28
		::System::Int32 code_; // 0x30

		::System::Void _ctor(::Proto::QueryRecordResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRecordResult*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::QueryRecordResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRecordResult*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_GET_PARSER_OFFSET))();
		}

		::Proto::QueryRecordResultData* get_Data()
		{
			return ((::Proto::QueryRecordResultData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_GET_DATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QueryRecordResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRecordResult*&))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Code()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_GET_CODE_OFFSET))(this);
		}

		static ::Proto::QueryRecordResult* CreateInstance()
		{
			return ((::Proto::QueryRecordResult*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_GET_MESSAGE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryRecordResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryRecordResult*&))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::QueryRecordResult* Clone()
		{
			return ((::Proto::QueryRecordResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Code(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_SET_CODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::QueryRecordResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryRecordResult*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::QueryRecordResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRecordResult*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Data(::Proto::QueryRecordResultData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRecordResultData*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULT_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
