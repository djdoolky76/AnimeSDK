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

#define PROTO_SYNCTIMEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CF0310)
#define PROTO_SYNCTIMEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CF0690)
#define PROTO_SYNCTIMEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CF0920)
#define PROTO_SYNCTIMEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CF0BD0)
#define PROTO_SYNCTIMEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CF01E0)
#define PROTO_SYNCTIMEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CF0870)
#define PROTO_SYNCTIMEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CF0BC0)
#define PROTO_SYNCTIMEREQ_GET_CLIENTTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0x6CF0520)
#define PROTO_SYNCTIMEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CF0400)
#define PROTO_SYNCTIMEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CF0660)
#define PROTO_SYNCTIMEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CF0BA0)
#define PROTO_SYNCTIMEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CF0530)
#define PROTO_SYNCTIMEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CF0760)
#define PROTO_SYNCTIMEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CF0270)
#define PROTO_SYNCTIMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CF0320)
#define PROTO_SYNCTIMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CF09B0)
#define PROTO_SYNCTIMEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CF03D0)
#define PROTO_SYNCTIMEREQ_SET_CLIENTTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0x6CF0AF0)
#define PROTO_SYNCTIMEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CF0AC0)
#define PROTO_SYNCTIMEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CF02E0)
#define PROTO_SYNCTIMEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CF0B00)
#define PROTO_SYNCTIMEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CF02C0)
#define PROTO_SYNCTIMEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CF0380)

namespace Proto
{
	inline static constexpr unsigned int SyncTimeReq_TypeDefinitionIndex = 34288;

	class SyncTimeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncTimeReq_TypeDefinitionIndex)->GetStaticField(0x1A9E8, 2);
		}
		::System::UInt64 clientTimestampMs_; // 0x20

		::System::Void _ctor(::Proto::SyncTimeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTimeReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ__CCTOR_OFFSET))();
		}

		static ::Proto::SyncTimeReq* CreateInstance()
		{
			return ((::Proto::SyncTimeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_ClientTimestampMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_GET_CLIENTTIMESTAMPMS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncTimeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTimeReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SyncTimeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTimeReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ClientTimestampMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_SET_CLIENTTIMESTAMPMS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncTimeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncTimeReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SyncTimeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTimeReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SyncTimeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncTimeReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SyncTimeReq* Clone()
		{
			return ((::Proto::SyncTimeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTIMEREQ_CLONE_OFFSET))(this);
		}
	};
}
