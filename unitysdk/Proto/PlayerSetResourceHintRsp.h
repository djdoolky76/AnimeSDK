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

#define PROTO_PLAYERSETRESOURCEHINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6690B00)
#define PROTO_PLAYERSETRESOURCEHINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6691340)
#define PROTO_PLAYERSETRESOURCEHINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6690A70)
#define PROTO_PLAYERSETRESOURCEHINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6691270)
#define PROTO_PLAYERSETRESOURCEHINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6690B80)
#define PROTO_PLAYERSETRESOURCEHINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6690DF0)
#define PROTO_PLAYERSETRESOURCEHINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6690CD0)
#define PROTO_PLAYERSETRESOURCEHINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6690890)
#define PROTO_PLAYERSETRESOURCEHINTRSP_GET_ISNEEDHINT_OFFSET UNITYSDK_OFFSET(0x6690C80)
#define PROTO_PLAYERSETRESOURCEHINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66909B0)
#define PROTO_PLAYERSETRESOURCEHINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6691020)
#define PROTO_PLAYERSETRESOURCEHINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6691110)
#define PROTO_PLAYERSETRESOURCEHINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6690870)
#define PROTO_PLAYERSETRESOURCEHINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6690CE0)
#define PROTO_PLAYERSETRESOURCEHINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6690C30)
#define PROTO_PLAYERSETRESOURCEHINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66909F0)
#define PROTO_PLAYERSETRESOURCEHINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6690EA0)
#define PROTO_PLAYERSETRESOURCEHINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6690C90)
#define PROTO_PLAYERSETRESOURCEHINTRSP_SET_ISNEEDHINT_OFFSET UNITYSDK_OFFSET(0x6691100)
#define PROTO_PLAYERSETRESOURCEHINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6691300)
#define PROTO_PLAYERSETRESOURCEHINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6691310)
#define PROTO_PLAYERSETRESOURCEHINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6691240)
#define PROTO_PLAYERSETRESOURCEHINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6691030)
#define PROTO_PLAYERSETRESOURCEHINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6690B60)
#define PROTO_PLAYERSETRESOURCEHINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6690B10)

namespace Proto
{
	inline static constexpr unsigned int PlayerSetResourceHintRsp_TypeDefinitionIndex = 30943;

	class PlayerSetResourceHintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSetResourceHintRsp_TypeDefinitionIndex)->GetStaticField(0x161D8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Boolean isNeedHint_; // 0x24

		::System::Void _ctor(::Proto::PlayerSetResourceHintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetResourceHintRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerSetResourceHintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetResourceHintRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerSetResourceHintRsp* CreateInstance()
		{
			return ((::Proto::PlayerSetResourceHintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsNeedHint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_GET_ISNEEDHINT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerSetResourceHintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSetResourceHintRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerSetResourceHintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetResourceHintRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSetResourceHintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetResourceHintRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_IsNeedHint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_SET_ISNEEDHINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerSetResourceHintRsp* Clone()
		{
			return ((::Proto::PlayerSetResourceHintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSetResourceHintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSetResourceHintRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESOURCEHINTRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
