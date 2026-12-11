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

#define PROTO_NPCRESIDENTINVITERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62A8AF0)
#define PROTO_NPCRESIDENTINVITERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62A9060)
#define PROTO_NPCRESIDENTINVITERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62A90E0)
#define PROTO_NPCRESIDENTINVITERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62A8B00)
#define PROTO_NPCRESIDENTINVITERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A8FB0)
#define PROTO_NPCRESIDENTINVITERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62A8A20)
#define PROTO_NPCRESIDENTINVITERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62A9280)
#define PROTO_NPCRESIDENTINVITERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A8C60)
#define PROTO_NPCRESIDENTINVITERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62A88E0)
#define PROTO_NPCRESIDENTINVITERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62A8E50)
#define PROTO_NPCRESIDENTINVITERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62A9170)
#define PROTO_NPCRESIDENTINVITERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A87B0)
#define PROTO_NPCRESIDENTINVITERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62A8920)
#define PROTO_NPCRESIDENTINVITERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A8E00)
#define PROTO_NPCRESIDENTINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A8D80)
#define PROTO_NPCRESIDENTINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62A8E60)
#define PROTO_NPCRESIDENTINVITERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A9290)
#define PROTO_NPCRESIDENTINVITERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62A87A0)
#define PROTO_NPCRESIDENTINVITERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62A9180)
#define PROTO_NPCRESIDENTINVITERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62A8AC0)
#define PROTO_NPCRESIDENTINVITERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62A91B0)
#define PROTO_NPCRESIDENTINVITERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62A8DE0)
#define PROTO_NPCRESIDENTINVITERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62A8C20)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentInviteRsp_TypeDefinitionIndex = 26371;

	class NpcResidentInviteRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentInviteRsp_TypeDefinitionIndex)->GetStaticField(0x12190, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::NpcResidentInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP__CCTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcResidentInviteRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentInviteRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcResidentInviteRsp* Clone()
		{
			return ((::Proto::NpcResidentInviteRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentInviteRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentInviteRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcResidentInviteRsp* CreateInstance()
		{
			return ((::Proto::NpcResidentInviteRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NpcResidentInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcResidentInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
