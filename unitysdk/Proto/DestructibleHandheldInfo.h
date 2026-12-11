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

#define PROTO_DESTRUCTIBLEHANDHELDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x721BAA0)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x721BF20)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x721BA00)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x721C070)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x721B6A0)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x721B860)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x721BA90)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x721C150)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x721B940)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x721B640)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_GET_REMAINUSETIMES_OFFSET UNITYSDK_OFFSET(0x721C160)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x721C050)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x721BB30)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x721B770)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x721B710)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x721BAB0)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x721BD10)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x721B910)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x721BF10)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_SET_REMAINUSETIMES_OFFSET UNITYSDK_OFFSET(0x721BC60)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x721B670)
#define PROTO_DESTRUCTIBLEHANDHELDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x721C020)
#define PROTO_DESTRUCTIBLEHANDHELDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x721BC70)
#define PROTO_DESTRUCTIBLEHANDHELDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x721BEC0)
#define PROTO_DESTRUCTIBLEHANDHELDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x721B750)

namespace Proto
{
	inline static constexpr unsigned int DestructibleHandheldInfo_TypeDefinitionIndex = 36575;

	class DestructibleHandheldInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DestructibleHandheldInfo_TypeDefinitionIndex)->GetStaticField(0x1D2B0, 2);
		}
		::System::UInt32 remainUseTimes_; // 0x20
		::System::UInt32 configId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DestructibleHandheldInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestructibleHandheldInfo*))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_TOSTRING_OFFSET))(this);
		}

		static ::Proto::DestructibleHandheldInfo* CreateInstance()
		{
			return ((::Proto::DestructibleHandheldInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DestructibleHandheldInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DestructibleHandheldInfo*&))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::DestructibleHandheldInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestructibleHandheldInfo*&))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DestructibleHandheldInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestructibleHandheldInfo*))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::DestructibleHandheldInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DestructibleHandheldInfo*))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RemainUseTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_SET_REMAINUSETIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::DestructibleHandheldInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestructibleHandheldInfo*))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DestructibleHandheldInfo* Clone()
		{
			return ((::Proto::DestructibleHandheldInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_GET_CONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_RemainUseTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTRUCTIBLEHANDHELDINFO_GET_REMAINUSETIMES_OFFSET))(this);
		}
	};
}
