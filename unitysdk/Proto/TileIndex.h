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

#define PROTO_TILEINDEX_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70410D0)
#define PROTO_TILEINDEX_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70418A0)
#define PROTO_TILEINDEX_CLEAR_OFFSET UNITYSDK_OFFSET(0x7041800)
#define PROTO_TILEINDEX_CLONE_OFFSET UNITYSDK_OFFSET(0x7041630)
#define PROTO_TILEINDEX_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7041710)
#define PROTO_TILEINDEX_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7040F20)
#define PROTO_TILEINDEX_EQUALS_OFFSET UNITYSDK_OFFSET(0x7041450)
#define PROTO_TILEINDEX_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7041330)
#define PROTO_TILEINDEX_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70417C0)
#define PROTO_TILEINDEX_GET_X_OFFSET UNITYSDK_OFFSET(0x70410E0)
#define PROTO_TILEINDEX_GET_Z_OFFSET UNITYSDK_OFFSET(0x7041890)
#define PROTO_TILEINDEX_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70419E0)
#define PROTO_TILEINDEX_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7041460)
#define PROTO_TILEINDEX_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7040E10)
#define PROTO_TILEINDEX_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70410F0)
#define PROTO_TILEINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70415B0)
#define PROTO_TILEINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7041180)
#define PROTO_TILEINDEX_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70419A0)
#define PROTO_TILEINDEX_SET_X_OFFSET UNITYSDK_OFFSET(0x7041170)
#define PROTO_TILEINDEX_SET_Z_OFFSET UNITYSDK_OFFSET(0x7040E00)
#define PROTO_TILEINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7041140)
#define PROTO_TILEINDEX_WRITETO_OFFSET UNITYSDK_OFFSET(0x70410A0)
#define PROTO_TILEINDEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x7040FD0)
#define PROTO_TILEINDEX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70416C0)
#define PROTO_TILEINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x7041590)

namespace Proto
{
	inline static constexpr unsigned int TileIndex_TypeDefinitionIndex = 35478;

	class TileIndex : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TileIndex_TypeDefinitionIndex)->GetStaticField(0x19398, 2);
		}
		::System::UInt32 x_; // 0x20
		::System::UInt32 z_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TILEINDEX__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TileIndex* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileIndex*))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Z(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_SET_Z_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TileIndex*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileIndex*&))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_X()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_GET_X_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TileIndex*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TileIndex*&))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_TOSTRING_OFFSET))(this);
		}

		::System::Void set_X(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TileIndex* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TileIndex*))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TileIndex* Clone()
		{
			return ((::Proto::TileIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_CLONE_OFFSET))(this);
		}

		static ::Proto::TileIndex* CreateInstance()
		{
			return ((::Proto::TileIndex*(*)())((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Z()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_GET_Z_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TileIndex* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileIndex*))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TileIndex* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileIndex*))((::PBYTE)hIl2Cpp + PROTO_TILEINDEX_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
