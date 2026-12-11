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

#define PROTO_TILEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65CFC60)
#define PROTO_TILEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65CFC70)
#define PROTO_TILEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x65D0360)
#define PROTO_TILEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x65CFF70)
#define PROTO_TILEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D0590)
#define PROTO_TILEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65D0290)
#define PROTO_TILEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x65D0280)
#define PROTO_TILEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CFE50)
#define PROTO_TILEDATA_GET_PACKEDBITS_OFFSET UNITYSDK_OFFSET(0x65D0670)
#define PROTO_TILEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65D0330)
#define PROTO_TILEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65D01B0)
#define PROTO_TILEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CFCF0)
#define PROTO_TILEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65D0070)
#define PROTO_TILEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D0620)
#define PROTO_TILEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D03F0)
#define PROTO_TILEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65D0480)
#define PROTO_TILEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CFE20)
#define PROTO_TILEDATA_SET_PACKEDBITS_OFFSET UNITYSDK_OFFSET(0x65D0680)
#define PROTO_TILEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65D0450)
#define PROTO_TILEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x65CFC30)
#define PROTO_TILEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D01C0)
#define PROTO_TILEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65D0260)
#define PROTO_TILEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x65D0170)

namespace Proto
{
	inline static constexpr unsigned int TileData_TypeDefinitionIndex = 30508;

	class TileData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TileData_TypeDefinitionIndex)->GetStaticField(0x15830, 2);
		}
		::System::UInt32 packedBits_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TILEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TileData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileData*))((::PBYTE)hIl2Cpp + PROTO_TILEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TileData* Clone()
		{
			return ((::Proto::TileData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TileData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileData*))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TileData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TileData*))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TileData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileData*&))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TILEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TileData* CreateInstance()
		{
			return ((::Proto::TileData*(*)())((::PBYTE)hIl2Cpp + PROTO_TILEDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TILEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TileData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TileData*&))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_PackedBits()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_GET_PACKEDBITS_OFFSET))(this);
		}

		::System::Void set_PackedBits(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_SET_PACKEDBITS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TileData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileData*))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TILEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
