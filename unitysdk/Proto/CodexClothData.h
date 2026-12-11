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

#define PROTO_CODEXCLOTHDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF86C0)
#define PROTO_CODEXCLOTHDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BF8300)
#define PROTO_CODEXCLOTHDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BF8770)
#define PROTO_CODEXCLOTHDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6BF8160)
#define PROTO_CODEXCLOTHDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF8700)
#define PROTO_CODEXCLOTHDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BF85F0)
#define PROTO_CODEXCLOTHDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BF86B0)
#define PROTO_CODEXCLOTHDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF8310)
#define PROTO_CODEXCLOTHDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BF8680)
#define PROTO_CODEXCLOTHDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BF8850)
#define PROTO_CODEXCLOTHDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF8460)
#define PROTO_CODEXCLOTHDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BF8220)
#define PROTO_CODEXCLOTHDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF85B0)
#define PROTO_CODEXCLOTHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF8800)
#define PROTO_CODEXCLOTHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF80B0)
#define PROTO_CODEXCLOTHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF8430)
#define PROTO_CODEXCLOTHDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BF8860)
#define PROTO_CODEXCLOTHDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BF86D0)
#define PROTO_CODEXCLOTHDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF80C0)
#define PROTO_CODEXCLOTHDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BF8590)
#define PROTO_CODEXCLOTHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF82E0)

namespace Proto
{
	inline static constexpr unsigned int CodexClothData_TypeDefinitionIndex = 33683;

	class CodexClothData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexClothData_TypeDefinitionIndex)->GetStaticField(0x1A0A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CodexClothData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexClothData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexClothData* Clone()
		{
			return ((::Proto::CodexClothData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexClothData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexClothData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::CodexClothData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexClothData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CodexClothData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexClothData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CodexClothData* CreateInstance()
		{
			return ((::Proto::CodexClothData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CodexClothData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexClothData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexClothData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexClothData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCLOTHDATA_TOSTRING_OFFSET))(this);
		}
	};
}
