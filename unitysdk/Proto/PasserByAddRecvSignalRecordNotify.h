#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PasserByRecvSignalRecord; }
namespace System { class String; }

#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81D7970)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81D80B0)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81D7D40)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81D8420)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81D7FB0)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81D7B80)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81D8410)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81D79A0)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81D7900)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_GET_RECVSIGNALRECORD_OFFSET UNITYSDK_OFFSET(0x81D8250)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81D82B0)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81D80F0)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81D7F40)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81D8060)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81D84B0)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81D8340)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81D8270)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_SET_RECVSIGNALRECORD_OFFSET UNITYSDK_OFFSET(0x81D8260)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81D8220)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81D7940)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81D7E70)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81D7AC0)
#define PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81D7980)

namespace Proto
{
	inline static constexpr unsigned int PasserByAddRecvSignalRecordNotify_TypeDefinitionIndex = 28158;

	class PasserByAddRecvSignalRecordNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByAddRecvSignalRecordNotify_TypeDefinitionIndex)->GetStaticField(0x20C70, 2);
		}
		::Proto::PasserByRecvSignalRecord* recvSignalRecord_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByAddRecvSignalRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByAddRecvSignalRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PasserByAddRecvSignalRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByAddRecvSignalRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PasserByAddRecvSignalRecordNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByAddRecvSignalRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PasserByAddRecvSignalRecordNotify* CreateInstance()
		{
			return ((::Proto::PasserByAddRecvSignalRecordNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PasserByRecvSignalRecord* get_RecvSignalRecord()
		{
			return ((::Proto::PasserByRecvSignalRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_GET_RECVSIGNALRECORD_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RecvSignalRecord(::Proto::PasserByRecvSignalRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRecvSignalRecord*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_SET_RECVSIGNALRECORD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByAddRecvSignalRecordNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByAddRecvSignalRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PasserByAddRecvSignalRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByAddRecvSignalRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PasserByAddRecvSignalRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByAddRecvSignalRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PasserByAddRecvSignalRecordNotify* Clone()
		{
			return ((::Proto::PasserByAddRecvSignalRecordNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
