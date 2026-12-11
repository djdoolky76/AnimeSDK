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

#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8A170)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D8A190)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D8AA40)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D8A450)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8A020)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D8A990)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D8AC10)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_GET_BPCONFIGID_OFFSET UNITYSDK_OFFSET(0x6D8A980)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8A330)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D8A940)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D8A860)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D8AAE0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8A840)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D8A4E0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8A0D0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8AC20)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8A640)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8A800)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_SET_BPCONFIGID_OFFSET UNITYSDK_OFFSET(0x6D8A320)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D8A180)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D8A2F0)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D8A140)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D8A870)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D8A120)
#define PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D8A5F0)

namespace Proto
{
	inline static constexpr unsigned int BlueprintPlacementTaskFinishRsp_TypeDefinitionIndex = 26826;

	class BlueprintPlacementTaskFinishRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintPlacementTaskFinishRsp_TypeDefinitionIndex)->GetStaticField(0x1B060, 2);
		}
		::System::UInt64 bpConfigId_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::BlueprintPlacementTaskFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::BlueprintPlacementTaskFinishRsp* CreateInstance()
		{
			return ((::Proto::BlueprintPlacementTaskFinishRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_BpConfigId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_SET_BPCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::BlueprintPlacementTaskFinishRsp* Clone()
		{
			return ((::Proto::BlueprintPlacementTaskFinishRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BlueprintPlacementTaskFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintPlacementTaskFinishRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintPlacementTaskFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_BpConfigId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_GET_BPCONFIGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintPlacementTaskFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::BlueprintPlacementTaskFinishRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::BlueprintPlacementTaskFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintPlacementTaskFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTPLACEMENTTASKFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
