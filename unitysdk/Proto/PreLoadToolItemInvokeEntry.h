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

#define PROTO_PRELOADTOOLITEMINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4F3B0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D4F5B0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D4EE70)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D4EFF0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D4EF00)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D4F3C0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D4EE60)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D4ECE0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D4F570)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_GET_TOOLCONFIGID_OFFSET UNITYSDK_OFFSET(0x6D4EE50)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D4F250)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D4EFD0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D4F110)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D4EE00)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D4F630)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4F460)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D4ECA0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_SET_TOOLCONFIGID_OFFSET UNITYSDK_OFFSET(0x6D4EFE0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D4F760)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D4F380)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D4F690)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D4EFB0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D4F210)

namespace Proto
{
	inline static constexpr unsigned int PreLoadToolItemInvokeEntry_TypeDefinitionIndex = 34497;

	class PreLoadToolItemInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PreLoadToolItemInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x121F8, 2);
		}
		::System::UInt32 toolConfigID_; // 0x20

		::System::Void _ctor(::Proto::PreLoadToolItemInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreLoadToolItemInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PreLoadToolItemInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PreLoadToolItemInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ToolConfigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_GET_TOOLCONFIGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PreLoadToolItemInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PreLoadToolItemInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PreLoadToolItemInvokeEntry* CreateInstance()
		{
			return ((::Proto::PreLoadToolItemInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PreLoadToolItemInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreLoadToolItemInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ToolConfigID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_SET_TOOLCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PreLoadToolItemInvokeEntry* Clone()
		{
			return ((::Proto::PreLoadToolItemInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PreLoadToolItemInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreLoadToolItemInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PreLoadToolItemInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PreLoadToolItemInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY_TOSTRING_OFFSET))(this);
		}
	};
}
