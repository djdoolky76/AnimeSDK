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

#define PROTO_INVITENPCMAINLANDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7151580)
#define PROTO_INVITENPCMAINLANDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7151470)
#define PROTO_INVITENPCMAINLANDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7151630)
#define PROTO_INVITENPCMAINLANDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7151280)
#define PROTO_INVITENPCMAINLANDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7151B90)
#define PROTO_INVITENPCMAINLANDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71518B0)
#define PROTO_INVITENPCMAINLANDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7151A40)
#define PROTO_INVITENPCMAINLANDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7151CA0)
#define PROTO_INVITENPCMAINLANDRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7151C90)
#define PROTO_INVITENPCMAINLANDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7151E20)
#define PROTO_INVITENPCMAINLANDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7151A30)
#define PROTO_INVITENPCMAINLANDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7151A60)
#define PROTO_INVITENPCMAINLANDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71516C0)
#define PROTO_INVITENPCMAINLANDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7151310)
#define PROTO_INVITENPCMAINLANDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7151C40)
#define PROTO_INVITENPCMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7151590)
#define PROTO_INVITENPCMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71516E0)
#define PROTO_INVITENPCMAINLANDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7151E60)
#define PROTO_INVITENPCMAINLANDRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7151A50)
#define PROTO_INVITENPCMAINLANDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71518A0)
#define PROTO_INVITENPCMAINLANDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7151DC0)
#define PROTO_INVITENPCMAINLANDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7151DF0)
#define PROTO_INVITENPCMAINLANDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7151960)
#define PROTO_INVITENPCMAINLANDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7151610)
#define PROTO_INVITENPCMAINLANDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7151420)

namespace Proto
{
	inline static constexpr unsigned int InviteNpcMainLandRsp_TypeDefinitionIndex = 36079;

	class InviteNpcMainLandRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(InviteNpcMainLandRsp_TypeDefinitionIndex)->GetStaticField(0x13588, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::InviteNpcMainLandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InviteNpcMainLandRsp*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::InviteNpcMainLandRsp* Clone()
		{
			return ((::Proto::InviteNpcMainLandRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::InviteNpcMainLandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InviteNpcMainLandRsp*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::InviteNpcMainLandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InviteNpcMainLandRsp*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::InviteNpcMainLandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::InviteNpcMainLandRsp*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::InviteNpcMainLandRsp* CreateInstance()
		{
			return ((::Proto::InviteNpcMainLandRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::InviteNpcMainLandRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InviteNpcMainLandRsp*&))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::InviteNpcMainLandRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::InviteNpcMainLandRsp*&))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
