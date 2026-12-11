#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ENetReason.h"
#include "unitysdk/Proto/PlayerLogoutReq_Types_Reason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERLOGOUTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x694EA70)
#define PROTO_PLAYERLOGOUTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x694F410)
#define PROTO_PLAYERLOGOUTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x694ED30)
#define PROTO_PLAYERLOGOUTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x694F570)
#define PROTO_PLAYERLOGOUTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x694F0E0)
#define PROTO_PLAYERLOGOUTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x694EBE0)
#define PROTO_PLAYERLOGOUTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x694F400)
#define PROTO_PLAYERLOGOUTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x694EF50)
#define PROTO_PLAYERLOGOUTREQ_GET_LOGOUTREASON_OFFSET UNITYSDK_OFFSET(0x694EA60)
#define PROTO_PLAYERLOGOUTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x694EA80)
#define PROTO_PLAYERLOGOUTREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x694EDC0)
#define PROTO_PLAYERLOGOUTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x694EDE0)
#define PROTO_PLAYERLOGOUTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x694ECC0)
#define PROTO_PLAYERLOGOUTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x694EAD0)
#define PROTO_PLAYERLOGOUTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x694ECE0)
#define PROTO_PLAYERLOGOUTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x694F190)
#define PROTO_PLAYERLOGOUTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x694F2E0)
#define PROTO_PLAYERLOGOUTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x694EF10)
#define PROTO_PLAYERLOGOUTREQ_SET_LOGOUTREASON_OFFSET UNITYSDK_OFFSET(0x694EAC0)
#define PROTO_PLAYERLOGOUTREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x694EDD0)
#define PROTO_PLAYERLOGOUTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x694EC90)
#define PROTO_PLAYERLOGOUTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x694F600)
#define PROTO_PLAYERLOGOUTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x694F210)
#define PROTO_PLAYERLOGOUTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x694F0C0)
#define PROTO_PLAYERLOGOUTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x694F070)

namespace Proto
{
	inline static constexpr unsigned int PlayerLogoutReq_TypeDefinitionIndex = 32320;

	class PlayerLogoutReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerLogoutReq_TypeDefinitionIndex)->GetStaticField(0x18440, 2);
		}
		::Proto::ENetReason logoutReason_; // 0x20
		::Proto::PlayerLogoutReq_Types_Reason reason_; // 0x24

		::System::Void _ctor(::Proto::PlayerLogoutReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ__CCTOR_OFFSET))();
		}

		::Proto::ENetReason get_LogoutReason()
		{
			return ((::Proto::ENetReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_GET_LOGOUTREASON_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_LogoutReason(::Proto::ENetReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ENetReason))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_SET_LOGOUTREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayerLogoutReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerLogoutReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerLogoutReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerLogoutReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerLogoutReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerLogoutReq_Types_Reason get_Reason()
		{
			return ((::Proto::PlayerLogoutReq_Types_Reason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_GET_REASON_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::PlayerLogoutReq_Types_Reason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutReq_Types_Reason))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::PlayerLogoutReq* CreateInstance()
		{
			return ((::Proto::PlayerLogoutReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerLogoutReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerLogoutReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlayerLogoutReq* Clone()
		{
			return ((::Proto::PlayerLogoutReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGOUTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
