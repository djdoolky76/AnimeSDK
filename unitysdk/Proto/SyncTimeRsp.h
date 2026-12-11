#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SYNCTIMERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BADCF0)
#define PROTO_SYNCTIMERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BAE100)
#define PROTO_SYNCTIMERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BAD910)
#define PROTO_SYNCTIMERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BADB00)
#define PROTO_SYNCTIMERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BAE570)
#define PROTO_SYNCTIMERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BAD850)
#define PROTO_SYNCTIMERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BAE330)
#define PROTO_SYNCTIMERSP_GET_CLIENTTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0x6BAE560)
#define PROTO_SYNCTIMERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BADFE0)
#define PROTO_SYNCTIMERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BADA50)
#define PROTO_SYNCTIMERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BADD00)
#define PROTO_SYNCTIMERSP_GET_SERVERTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0x6BAE340)
#define PROTO_SYNCTIMERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BAE380)
#define PROTO_SYNCTIMERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BAE350)
#define PROTO_SYNCTIMERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BADB80)
#define PROTO_SYNCTIMERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BADCA0)
#define PROTO_SYNCTIMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BAE4B0)
#define PROTO_SYNCTIMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BADD20)
#define PROTO_SYNCTIMERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BADFB0)
#define PROTO_SYNCTIMERSP_SET_CLIENTTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0x6BADA80)
#define PROTO_SYNCTIMERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BAE550)
#define PROTO_SYNCTIMERSP_SET_SERVERTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0x6BADD10)
#define PROTO_SYNCTIMERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BAE600)
#define PROTO_SYNCTIMERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BAE630)
#define PROTO_SYNCTIMERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BAD9B0)
#define PROTO_SYNCTIMERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BADAE0)
#define PROTO_SYNCTIMERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BADA90)

namespace Proto
{
	inline static constexpr unsigned int SyncTimeRsp_TypeDefinitionIndex = 33527;

	class SyncTimeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncTimeRsp_TypeDefinitionIndex)->GetStaticField(0x19B70, 2);
		}
		::System::UInt64 serverTimestampMs_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 clientTimestampMs_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SyncTimeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTimeRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SyncTimeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTimeRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_ClientTimestampMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_SET_CLIENTTIMESTAMPMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SyncTimeRsp* Clone()
		{
			return ((::Proto::SyncTimeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncTimeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncTimeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_ServerTimestampMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_SET_SERVERTIMESTAMPMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncTimeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncTimeRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ServerTimestampMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_GET_SERVERTIMESTAMPMS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SyncTimeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTimeRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ClientTimestampMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_GET_CLIENTTIMESTAMPMS_OFFSET))(this);
		}

		static ::Proto::SyncTimeRsp* CreateInstance()
		{
			return ((::Proto::SyncTimeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SyncTimeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTimeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
