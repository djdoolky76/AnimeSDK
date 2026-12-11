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

#define PROTO_DIGMINEINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F1BC00)
#define PROTO_DIGMINEINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F1C010)
#define PROTO_DIGMINEINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F1BA50)
#define PROTO_DIGMINEINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F1BCC0)
#define PROTO_DIGMINEINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1BC10)
#define PROTO_DIGMINEINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F1B9A0)
#define PROTO_DIGMINEINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F1C000)
#define PROTO_DIGMINEINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F1C260)
#define PROTO_DIGMINEINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F1BFC0)
#define PROTO_DIGMINEINVOKEENTRY_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7F1C0E0)
#define PROTO_DIGMINEINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F1C0F0)
#define PROTO_DIGMINEINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F1BB40)
#define PROTO_DIGMINEINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F1BDE0)
#define PROTO_DIGMINEINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1BAE0)
#define PROTO_DIGMINEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F1C380)
#define PROTO_DIGMINEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F1B890)
#define PROTO_DIGMINEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F1C220)
#define PROTO_DIGMINEINVOKEENTRY_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7F1BB30)
#define PROTO_DIGMINEINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F1C3E0)
#define PROTO_DIGMINEINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F1BBD0)
#define PROTO_DIGMINEINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F1BEF0)
#define PROTO_DIGMINEINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F1BBB0)
#define PROTO_DIGMINEINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F1BB60)

namespace Proto
{
	inline static constexpr unsigned int DigMineInvokeEntry_TypeDefinitionIndex = 39741;

	class DigMineInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DigMineInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12028, 2);
		}
		::System::UInt64 targetGUID_; // 0x20

		::System::Void _ctor(::Proto::DigMineInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DigMineInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DigMineInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DigMineInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DigMineInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DigMineInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TargetGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::DigMineInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DigMineInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::DigMineInvokeEntry* CreateInstance()
		{
			return ((::Proto::DigMineInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::DigMineInvokeEntry* Clone()
		{
			return ((::Proto::DigMineInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::DigMineInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DigMineInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_TargetGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DigMineInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DigMineInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DIGMINEINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
