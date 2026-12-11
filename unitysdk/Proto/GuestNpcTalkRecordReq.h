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

#define PROTO_GUESTNPCTALKRECORDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8EC90)
#define PROTO_GUESTNPCTALKRECORDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D8EE90)
#define PROTO_GUESTNPCTALKRECORDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D8E870)
#define PROTO_GUESTNPCTALKRECORDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D8EA00)
#define PROTO_GUESTNPCTALKRECORDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8F040)
#define PROTO_GUESTNPCTALKRECORDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D8E7D0)
#define PROTO_GUESTNPCTALKRECORDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D8F160)
#define PROTO_GUESTNPCTALKRECORDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8ECE0)
#define PROTO_GUESTNPCTALKRECORDREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D8EE00)
#define PROTO_GUESTNPCTALKRECORDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D8F170)
#define PROTO_GUESTNPCTALKRECORDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D8EF10)
#define PROTO_GUESTNPCTALKRECORDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8EE80)
#define PROTO_GUESTNPCTALKRECORDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D8E900)
#define PROTO_GUESTNPCTALKRECORDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8F0F0)
#define PROTO_GUESTNPCTALKRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8EE10)
#define PROTO_GUESTNPCTALKRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8F1B0)
#define PROTO_GUESTNPCTALKRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8ECA0)
#define PROTO_GUESTNPCTALKRECORDREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D8EE70)
#define PROTO_GUESTNPCTALKRECORDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D8EC30)
#define PROTO_GUESTNPCTALKRECORDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D8EC60)
#define PROTO_GUESTNPCTALKRECORDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D8EB60)
#define PROTO_GUESTNPCTALKRECORDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D8EB20)
#define PROTO_GUESTNPCTALKRECORDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D8F140)

namespace Proto
{
	inline static constexpr unsigned int GuestNpcTalkRecordReq_TypeDefinitionIndex = 26847;

	class GuestNpcTalkRecordReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GuestNpcTalkRecordReq_TypeDefinitionIndex)->GetStaticField(0x13538, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GuestNpcTalkRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestNpcTalkRecordReq*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::GuestNpcTalkRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestNpcTalkRecordReq*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GuestNpcTalkRecordReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestNpcTalkRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::GuestNpcTalkRecordReq* Clone()
		{
			return ((::Proto::GuestNpcTalkRecordReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::GuestNpcTalkRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestNpcTalkRecordReq*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::GuestNpcTalkRecordReq* CreateInstance()
		{
			return ((::Proto::GuestNpcTalkRecordReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GuestNpcTalkRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GuestNpcTalkRecordReq*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GuestNpcTalkRecordReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GuestNpcTalkRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTNPCTALKRECORDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
