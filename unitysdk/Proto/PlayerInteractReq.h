#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerInteractionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerInteractionParam; }
namespace System { class String; }

#define PROTO_PLAYERINTERACTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6602C50)
#define PROTO_PLAYERINTERACTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6603280)
#define PROTO_PLAYERINTERACTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6603140)
#define PROTO_PLAYERINTERACTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6602940)
#define PROTO_PLAYERINTERACTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6602780)
#define PROTO_PLAYERINTERACTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6602C70)
#define PROTO_PLAYERINTERACTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6603370)
#define PROTO_PLAYERINTERACTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6602B30)
#define PROTO_PLAYERINTERACTREQ_GET_INTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x6602F70)
#define PROTO_PLAYERINTERACTREQ_GET_PARAM_OFFSET UNITYSDK_OFFSET(0x6602C60)
#define PROTO_PLAYERINTERACTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66030D0)
#define PROTO_PLAYERINTERACTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6602E40)
#define PROTO_PLAYERINTERACTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66026E0)
#define PROTO_PLAYERINTERACTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66029D0)
#define PROTO_PLAYERINTERACTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6602830)
#define PROTO_PLAYERINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6602880)
#define PROTO_PLAYERINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6602FB0)
#define PROTO_PLAYERINTERACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6602AF0)
#define PROTO_PLAYERINTERACTREQ_SET_INTERACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x66026D0)
#define PROTO_PLAYERINTERACTREQ_SET_PARAM_OFFSET UNITYSDK_OFFSET(0x6602E30)
#define PROTO_PLAYERINTERACTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6603110)
#define PROTO_PLAYERINTERACTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6602F80)
#define PROTO_PLAYERINTERACTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6603380)
#define PROTO_PLAYERINTERACTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6602A40)
#define PROTO_PLAYERINTERACTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6602760)

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractReq_TypeDefinitionIndex = 30649;

	class PlayerInteractReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractReq_TypeDefinitionIndex)->GetStaticField(0x15B08, 2);
		}
		::Proto::PlayerInteractionParam* param_; // 0x20
		::Proto::PlayerInteractionType interactionType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ__CCTOR_OFFSET))();
		}

		::System::Void set_InteractionType(::Proto::PlayerInteractionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionType))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_SET_INTERACTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::PlayerInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerInteractReq* CreateInstance()
		{
			return ((::Proto::PlayerInteractReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerInteractReq* Clone()
		{
			return ((::Proto::PlayerInteractReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerInteractionParam* get_Param()
		{
			return ((::Proto::PlayerInteractionParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_GET_PARAM_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerInteractReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Param(::Proto::PlayerInteractionParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionParam*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_SET_PARAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerInteractionType get_InteractionType()
		{
			return ((::Proto::PlayerInteractionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_GET_INTERACTIONTYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerInteractReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerInteractReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PlayerInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerInteractReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
