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

#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C9C170)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C9C350)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C9BE80)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C9BA60)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C9C180)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C9BC90)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C9C6F0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C9BFE0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_NEWITEMGUID_OFFSET UNITYSDK_OFFSET(0x6C9B6F0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C9BF40)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_REMAINUSETIMES_OFFSET UNITYSDK_OFFSET(0x6C9BF80)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C9BC80)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6C9BF90)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C9BFA0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C9BD50)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C9BB00)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C9C230)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C9C600)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C9B700)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C9C130)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_SET_NEWITEMGUID_OFFSET UNITYSDK_OFFSET(0x6C9C6B0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_SET_REMAINUSETIMES_OFFSET UNITYSDK_OFFSET(0x6C9B6E0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C9C700)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6C9B6D0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C9C100)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C9C6C0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C9C280)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C9BF20)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C9BC20)

namespace Proto
{
	inline static constexpr unsigned int UseDestructibleHandheldItemRsp_TypeDefinitionIndex = 34100;

	class UseDestructibleHandheldItemRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseDestructibleHandheldItemRsp_TypeDefinitionIndex)->GetStaticField(0x1A578, 2);
		}
		::System::UInt64 targetGuid_; // 0x20
		::System::UInt32 remainUseTimes_; // 0x28
		::System::Int32 retcode_; // 0x2C
		::System::UInt64 newItemGuid_; // 0x30

		::System::Void _ctor(::Proto::UseDestructibleHandheldItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseDestructibleHandheldItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP__CCTOR_OFFSET))();
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RemainUseTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_SET_REMAINUSETIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_NewItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_NEWITEMGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UseDestructibleHandheldItemRsp* Clone()
		{
			return ((::Proto::UseDestructibleHandheldItemRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UseDestructibleHandheldItemRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseDestructibleHandheldItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_RemainUseTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_REMAINUSETIMES_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UseDestructibleHandheldItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseDestructibleHandheldItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UseDestructibleHandheldItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseDestructibleHandheldItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UseDestructibleHandheldItemRsp* CreateInstance()
		{
			return ((::Proto::UseDestructibleHandheldItemRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NewItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_SET_NEWITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UseDestructibleHandheldItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseDestructibleHandheldItemRsp*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UseDestructibleHandheldItemRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseDestructibleHandheldItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
