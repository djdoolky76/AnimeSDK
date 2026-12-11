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

#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66E6460)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66E6AF0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66E6A60)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66E64D0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66E6BF0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66E6730)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66E6BD0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66E6810)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66E6F50)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66E6BE0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66E6E20)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66E6A50)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66E65F0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66E6A00)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66E6B70)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66E6CC0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66E67D0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66E6E10)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66E64A0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66E6470)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66E6930)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66E66F0)
#define PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66E6CA0)

namespace Proto
{
	inline static constexpr unsigned int UpdateJellyItemBuffExpiredRsp_TypeDefinitionIndex = 31122;

	class UpdateJellyItemBuffExpiredRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateJellyItemBuffExpiredRsp_TypeDefinitionIndex)->GetStaticField(0x16928, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateJellyItemBuffExpiredRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::UpdateJellyItemBuffExpiredRsp* Clone()
		{
			return ((::Proto::UpdateJellyItemBuffExpiredRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateJellyItemBuffExpiredRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateJellyItemBuffExpiredRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateJellyItemBuffExpiredRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::UpdateJellyItemBuffExpiredRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateJellyItemBuffExpiredRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::UpdateJellyItemBuffExpiredRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateJellyItemBuffExpiredRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::UpdateJellyItemBuffExpiredRsp* CreateInstance()
		{
			return ((::Proto::UpdateJellyItemBuffExpiredRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEJELLYITEMBUFFEXPIREDRSP_GET_PARSER_OFFSET))();
		}
	};
}
