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

#define PROTO_DESTROYITEMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AEAFD0)
#define PROTO_DESTROYITEMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AEAB90)
#define PROTO_DESTROYITEMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AEB0C0)
#define PROTO_DESTROYITEMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6AEAD40)
#define PROTO_DESTROYITEMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AEAC20)
#define PROTO_DESTROYITEMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AEB020)
#define PROTO_DESTROYITEMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AEAC10)
#define PROTO_DESTROYITEMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AEB160)
#define PROTO_DESTROYITEMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AEAFE0)
#define PROTO_DESTROYITEMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AEAB80)
#define PROTO_DESTROYITEMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AEB2C0)
#define PROTO_DESTROYITEMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AEAB10)
#define PROTO_DESTROYITEMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AEAE60)
#define PROTO_DESTROYITEMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AEACD0)
#define PROTO_DESTROYITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AEAB20)
#define PROTO_DESTROYITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AEB3F0)
#define PROTO_DESTROYITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AEB280)
#define PROTO_DESTROYITEMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AEB150)
#define PROTO_DESTROYITEMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AEAA10)
#define PROTO_DESTROYITEMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AEAFA0)
#define PROTO_DESTROYITEMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AEAA40)
#define PROTO_DESTROYITEMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AEAD20)
#define PROTO_DESTROYITEMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6AEAF60)

namespace Proto
{
	inline static constexpr unsigned int DestroyItemRsp_TypeDefinitionIndex = 33363;

	class DestroyItemRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DestroyItemRsp_TypeDefinitionIndex)->GetStaticField(0x19488, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::DestroyItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemRsp*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::DestroyItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemRsp*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DestroyItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DestroyItemRsp*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DestroyItemRsp* CreateInstance()
		{
			return ((::Proto::DestroyItemRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DestroyItemRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DestroyItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::DestroyItemRsp* Clone()
		{
			return ((::Proto::DestroyItemRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DestroyItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemRsp*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DestroyItemRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
