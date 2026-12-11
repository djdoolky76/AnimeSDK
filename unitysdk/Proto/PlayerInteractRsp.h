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
namespace System { class String; }

#define PROTO_PLAYERINTERACTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB72A0)
#define PROTO_PLAYERINTERACTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BB7640)
#define PROTO_PLAYERINTERACTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BB7370)
#define PROTO_PLAYERINTERACTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BB7560)
#define PROTO_PLAYERINTERACTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB7780)
#define PROTO_PLAYERINTERACTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BB7070)
#define PROTO_PLAYERINTERACTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BB7320)
#define PROTO_PLAYERINTERACTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB7940)
#define PROTO_PLAYERINTERACTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BB7830)
#define PROTO_PLAYERINTERACTRSP_GET_RECORDTYPE_OFFSET UNITYSDK_OFFSET(0x6BB7A70)
#define PROTO_PLAYERINTERACTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BB7A80)
#define PROTO_PLAYERINTERACTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BB7430)
#define PROTO_PLAYERINTERACTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB7300)
#define PROTO_PLAYERINTERACTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BB6F60)
#define PROTO_PLAYERINTERACTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB72B0)
#define PROTO_PLAYERINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB6EC0)
#define PROTO_PLAYERINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB7120)
#define PROTO_PLAYERINTERACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB7A90)
#define PROTO_PLAYERINTERACTRSP_SET_RECORDTYPE_OFFSET UNITYSDK_OFFSET(0x6BB7A60)
#define PROTO_PLAYERINTERACTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BB7330)
#define PROTO_PLAYERINTERACTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BB7340)
#define PROTO_PLAYERINTERACTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BB7400)
#define PROTO_PLAYERINTERACTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BB7870)
#define PROTO_PLAYERINTERACTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BB75F0)
#define PROTO_PLAYERINTERACTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BB6F40)

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractRsp_TypeDefinitionIndex = 33552;

	class PlayerInteractRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractRsp_TypeDefinitionIndex)->GetStaticField(0x19848, 2);
		}
		::Proto::PlayerInteractionType recordType_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerInteractRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerInteractRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerInteractRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::PlayerInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlayerInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerInteractRsp* Clone()
		{
			return ((::Proto::PlayerInteractRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::PlayerInteractRsp* CreateInstance()
		{
			return ((::Proto::PlayerInteractRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RecordType(::Proto::PlayerInteractionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionType))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_SET_RECORDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerInteractionType get_RecordType()
		{
			return ((::Proto::PlayerInteractionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_GET_RECORDTYPE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINTERACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
