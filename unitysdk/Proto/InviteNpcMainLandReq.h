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

#define PROTO_INVITENPCMAINLANDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x813E410)
#define PROTO_INVITENPCMAINLANDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x813EE20)
#define PROTO_INVITENPCMAINLANDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x813E8D0)
#define PROTO_INVITENPCMAINLANDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x813E430)
#define PROTO_INVITENPCMAINLANDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813E690)
#define PROTO_INVITENPCMAINLANDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x813E820)
#define PROTO_INVITENPCMAINLANDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x813E400)
#define PROTO_INVITENPCMAINLANDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813ECC0)
#define PROTO_INVITENPCMAINLANDREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x813E960)
#define PROTO_INVITENPCMAINLANDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x813EDE0)
#define PROTO_INVITENPCMAINLANDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x813E970)
#define PROTO_INVITENPCMAINLANDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x813E8C0)
#define PROTO_INVITENPCMAINLANDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x813E550)
#define PROTO_INVITENPCMAINLANDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813E3B0)
#define PROTO_INVITENPCMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x813E760)
#define PROTO_INVITENPCMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x813EB70)
#define PROTO_INVITENPCMAINLANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813EC80)
#define PROTO_INVITENPCMAINLANDREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x813E420)
#define PROTO_INVITENPCMAINLANDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x813E7F0)
#define PROTO_INVITENPCMAINLANDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x813E7C0)
#define PROTO_INVITENPCMAINLANDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x813EAA0)
#define PROTO_INVITENPCMAINLANDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x813E650)
#define PROTO_INVITENPCMAINLANDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x813E740)

namespace Proto
{
	inline static constexpr unsigned int InviteNpcMainLandReq_TypeDefinitionIndex = 27818;

	class InviteNpcMainLandReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(InviteNpcMainLandReq_TypeDefinitionIndex)->GetStaticField(0x13580, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::InviteNpcMainLandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InviteNpcMainLandReq*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::InviteNpcMainLandReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::InviteNpcMainLandReq*&))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::InviteNpcMainLandReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::InviteNpcMainLandReq*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::InviteNpcMainLandReq* Clone()
		{
			return ((::Proto::InviteNpcMainLandReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::InviteNpcMainLandReq* CreateInstance()
		{
			return ((::Proto::InviteNpcMainLandReq*(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::InviteNpcMainLandReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InviteNpcMainLandReq*&))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::InviteNpcMainLandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InviteNpcMainLandReq*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::InviteNpcMainLandReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InviteNpcMainLandReq*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
