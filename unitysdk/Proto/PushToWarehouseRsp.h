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

#define PROTO_PUSHTOWAREHOUSERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC3860)
#define PROTO_PUSHTOWAREHOUSERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FC40A0)
#define PROTO_PUSHTOWAREHOUSERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FC37D0)
#define PROTO_PUSHTOWAREHOUSERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FC3CC0)
#define PROTO_PUSHTOWAREHOUSERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC39C0)
#define PROTO_PUSHTOWAREHOUSERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FC3730)
#define PROTO_PUSHTOWAREHOUSERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC4090)
#define PROTO_PUSHTOWAREHOUSERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC3870)
#define PROTO_PUSHTOWAREHOUSERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FC3F80)
#define PROTO_PUSHTOWAREHOUSERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FC4120)
#define PROTO_PUSHTOWAREHOUSERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FC3B10)
#define PROTO_PUSHTOWAREHOUSERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC3600)
#define PROTO_PUSHTOWAREHOUSERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FC3DE0)
#define PROTO_PUSHTOWAREHOUSERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC3A70)
#define PROTO_PUSHTOWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC3EE0)
#define PROTO_PUSHTOWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC3B30)
#define PROTO_PUSHTOWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC3F40)
#define PROTO_PUSHTOWAREHOUSERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FC3B20)
#define PROTO_PUSHTOWAREHOUSERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FC3990)
#define PROTO_PUSHTOWAREHOUSERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FC3AE0)
#define PROTO_PUSHTOWAREHOUSERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FC3FC0)
#define PROTO_PUSHTOWAREHOUSERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FC3AC0)
#define PROTO_PUSHTOWAREHOUSERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FC3C80)

namespace Proto
{
	inline static constexpr unsigned int PushToWarehouseRsp_TypeDefinitionIndex = 40173;

	class PushToWarehouseRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PushToWarehouseRsp_TypeDefinitionIndex)->GetStaticField(0x1EF20, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::PushToWarehouseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PushToWarehouseRsp*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PushToWarehouseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PushToWarehouseRsp*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PushToWarehouseRsp* CreateInstance()
		{
			return ((::Proto::PushToWarehouseRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::PushToWarehouseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PushToWarehouseRsp*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PushToWarehouseRsp* Clone()
		{
			return ((::Proto::PushToWarehouseRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PushToWarehouseRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PushToWarehouseRsp*&))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PushToWarehouseRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PushToWarehouseRsp*&))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PushToWarehouseRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PushToWarehouseRsp*))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUSHTOWAREHOUSERSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
