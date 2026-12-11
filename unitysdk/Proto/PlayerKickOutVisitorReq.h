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

#define PROTO_PLAYERKICKOUTVISITORREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64EEED0)
#define PROTO_PLAYERKICKOUTVISITORREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64EF080)
#define PROTO_PLAYERKICKOUTVISITORREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64EEFE0)
#define PROTO_PLAYERKICKOUTVISITORREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64EF4D0)
#define PROTO_PLAYERKICKOUTVISITORREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64EF410)
#define PROTO_PLAYERKICKOUTVISITORREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64EEDB0)
#define PROTO_PLAYERKICKOUTVISITORREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EF100)
#define PROTO_PLAYERKICKOUTVISITORREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64EEB80)
#define PROTO_PLAYERKICKOUTVISITORREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64EEB00)
#define PROTO_PLAYERKICKOUTVISITORREQ_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x64EECA0)
#define PROTO_PLAYERKICKOUTVISITORREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64EF4C0)
#define PROTO_PLAYERKICKOUTVISITORREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64EF110)
#define PROTO_PLAYERKICKOUTVISITORREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64EECB0)
#define PROTO_PLAYERKICKOUTVISITORREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64EEE80)
#define PROTO_PLAYERKICKOUTVISITORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64EF260)
#define PROTO_PLAYERKICKOUTVISITORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64EF2C0)
#define PROTO_PLAYERKICKOUTVISITORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64EEB40)
#define PROTO_PLAYERKICKOUTVISITORREQ_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x64EF070)
#define PROTO_PLAYERKICKOUTVISITORREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64EEE50)
#define PROTO_PLAYERKICKOUTVISITORREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64EEFB0)
#define PROTO_PLAYERKICKOUTVISITORREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64EEEE0)
#define PROTO_PLAYERKICKOUTVISITORREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64EF3D0)
#define PROTO_PLAYERKICKOUTVISITORREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64EF240)

namespace Proto
{
	inline static constexpr unsigned int PlayerKickOutVisitorReq_TypeDefinitionIndex = 29944;

	class PlayerKickOutVisitorReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerKickOutVisitorReq_TypeDefinitionIndex)->GetStaticField(0x15058, 2);
		}
		::System::UInt32 playerUid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerKickOutVisitorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerKickOutVisitorReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerKickOutVisitorReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerKickOutVisitorReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerKickOutVisitorReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerKickOutVisitorReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerKickOutVisitorReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerKickOutVisitorReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerKickOutVisitorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerKickOutVisitorReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerKickOutVisitorReq* CreateInstance()
		{
			return ((::Proto::PlayerKickOutVisitorReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerKickOutVisitorReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerKickOutVisitorReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerKickOutVisitorReq* Clone()
		{
			return ((::Proto::PlayerKickOutVisitorReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORREQ_CLONE_OFFSET))(this);
		}
	};
}
