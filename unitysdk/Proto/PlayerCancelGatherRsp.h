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

#define PROTO_PLAYERCANCELGATHERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73F5AB0)
#define PROTO_PLAYERCANCELGATHERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73F5AC0)
#define PROTO_PLAYERCANCELGATHERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73F5970)
#define PROTO_PLAYERCANCELGATHERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73F6160)
#define PROTO_PLAYERCANCELGATHERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F61F0)
#define PROTO_PLAYERCANCELGATHERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73F58C0)
#define PROTO_PLAYERCANCELGATHERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73F5BE0)
#define PROTO_PLAYERCANCELGATHERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F5C80)
#define PROTO_PLAYERCANCELGATHERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73F6120)
#define PROTO_PLAYERCANCELGATHERRSP_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x73F6110)
#define PROTO_PLAYERCANCELGATHERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73F58B0)
#define PROTO_PLAYERCANCELGATHERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73F5F10)
#define PROTO_PLAYERCANCELGATHERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F5DD0)
#define PROTO_PLAYERCANCELGATHERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73F5E00)
#define PROTO_PLAYERCANCELGATHERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F5BF0)
#define PROTO_PLAYERCANCELGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F5A00)
#define PROTO_PLAYERCANCELGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73F62A0)
#define PROTO_PLAYERCANCELGATHERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F5C40)
#define PROTO_PLAYERCANCELGATHERRSP_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x73F5BD0)
#define PROTO_PLAYERCANCELGATHERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73F5DF0)
#define PROTO_PLAYERCANCELGATHERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73F5DA0)
#define PROTO_PLAYERCANCELGATHERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73F5A80)
#define PROTO_PLAYERCANCELGATHERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73F6040)
#define PROTO_PLAYERCANCELGATHERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73F5890)
#define PROTO_PLAYERCANCELGATHERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73F5840)

namespace Proto
{
	inline static constexpr unsigned int PlayerCancelGatherRsp_TypeDefinitionIndex = 37310;

	class PlayerCancelGatherRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerCancelGatherRsp_TypeDefinitionIndex)->GetStaticField(0x1E200, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 playerUid_; // 0x24

		::System::Void _ctor(::Proto::PlayerCancelGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCancelGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerCancelGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCancelGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerCancelGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerCancelGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerCancelGatherRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerCancelGatherRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerCancelGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCancelGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayerCancelGatherRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCancelGatherRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_GET_PARSER_OFFSET))();
		}

		::Proto::PlayerCancelGatherRsp* Clone()
		{
			return ((::Proto::PlayerCancelGatherRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::PlayerCancelGatherRsp* CreateInstance()
		{
			return ((::Proto::PlayerCancelGatherRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
