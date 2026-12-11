#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_RPCINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B9B2B0)
#define PROTO_RPCINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B9B3E0)
#define PROTO_RPCINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B9ADD0)
#define PROTO_RPCINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x6B9B0C0)
#define PROTO_RPCINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B9B720)
#define PROTO_RPCINVOKEENTRY_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x6B9B960)
#define PROTO_RPCINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B9ACD0)
#define PROTO_RPCINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B9C190)
#define PROTO_RPCINVOKEENTRY_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x6B9C140)
#define PROTO_RPCINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B9B2C0)
#define PROTO_RPCINVOKEENTRY_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6B9C0E0)
#define PROTO_RPCINVOKEENTRY_GET_INVOKEDATA_OFFSET UNITYSDK_OFFSET(0x6B9BFF0)
#define PROTO_RPCINVOKEENTRY_GET_ISINSTANT_OFFSET UNITYSDK_OFFSET(0x6B9C000)
#define PROTO_RPCINVOKEENTRY_GET_LOCALID_OFFSET UNITYSDK_OFFSET(0x6B9B950)
#define PROTO_RPCINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B9C150)
#define PROTO_RPCINVOKEENTRY_GET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x6B9C0F0)
#define PROTO_RPCINVOKEENTRY_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6B9C1B0)
#define PROTO_RPCINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B9BEC0)
#define PROTO_RPCINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B9B8D0)
#define PROTO_RPCINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B9B150)
#define PROTO_RPCINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B9B810)
#define PROTO_RPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B9AF60)
#define PROTO_RPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B9B970)
#define PROTO_RPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B9BE80)
#define PROTO_RPCINVOKEENTRY_SET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x6B9B710)
#define PROTO_RPCINVOKEENTRY_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6B9B940)
#define PROTO_RPCINVOKEENTRY_SET_INVOKEDATA_OFFSET UNITYSDK_OFFSET(0x6B9AF10)
#define PROTO_RPCINVOKEENTRY_SET_LOCALID_OFFSET UNITYSDK_OFFSET(0x6B9C130)
#define PROTO_RPCINVOKEENTRY_SET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x6B9C1A0)
#define PROTO_RPCINVOKEENTRY_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6B9C1C0)
#define PROTO_RPCINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B9C100)
#define PROTO_RPCINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B9B280)
#define PROTO_RPCINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B9C010)
#define PROTO_RPCINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B9B1C0)
#define PROTO_RPCINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6B9B860)

namespace Proto
{
	inline static constexpr unsigned int RPCInvokeEntry_TypeDefinitionIndex = 33471;

	class RPCInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RPCInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x17FB0, 2);
		}
		::Google::Protobuf::ByteString* invokeData_; // 0x20
		::System::Single timeStamp_; // 0x28
		::System::UInt32 dataType_; // 0x2C
		::System::UInt64 gUID_; // 0x30
		::System::UInt32 localID_; // 0x38
		::System::UInt32 sequenceID_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RPCInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RPCInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::RPCInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RPCInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InvokeData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_SET_INVOKEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RPCInvokeEntry* Clone()
		{
			return ((::Proto::RPCInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_DataType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_SET_DATATYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RPCInvokeEntry* CreateInstance()
		{
			return ((::Proto::RPCInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::RPCInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RPCInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LocalID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_GET_LOCALID_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::ByteString* get_InvokeData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_GET_INVOKEDATA_OFFSET))(this);
		}

		::System::Boolean get_IsInstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_GET_ISINSTANT_OFFSET))(this);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_GET_GUID_OFFSET))(this);
		}

		::System::UInt32 get_SequenceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_GET_SEQUENCEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_LocalID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_SET_LOCALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DataType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_GET_DATATYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RPCInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RPCInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RPCInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RPCInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::RPCInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RPCInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SequenceID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_SET_SEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TimeStamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void set_TimeStamp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_RPCINVOKEENTRY_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}
	};
}
