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

#define PROTO_BLOCKINDEX_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DB7890)
#define PROTO_BLOCKINDEX_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DB78A0)
#define PROTO_BLOCKINDEX_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DB7F00)
#define PROTO_BLOCKINDEX_CLONE_OFFSET UNITYSDK_OFFSET(0x6DB79A0)
#define PROTO_BLOCKINDEX_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DB77C0)
#define PROTO_BLOCKINDEX_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DB8020)
#define PROTO_BLOCKINDEX_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DB8110)
#define PROTO_BLOCKINDEX_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DB7BC0)
#define PROTO_BLOCKINDEX_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DB7ED0)
#define PROTO_BLOCKINDEX_GET_X_OFFSET UNITYSDK_OFFSET(0x6DB7F20)
#define PROTO_BLOCKINDEX_GET_Z_OFFSET UNITYSDK_OFFSET(0x6DB7EC0)
#define PROTO_BLOCKINDEX_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DB81A0)
#define PROTO_BLOCKINDEX_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DB7F30)
#define PROTO_BLOCKINDEX_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DB7A80)
#define PROTO_BLOCKINDEX_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DB7830)
#define PROTO_BLOCKINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DB8120)
#define PROTO_BLOCKINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DB7D10)
#define PROTO_BLOCKINDEX_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DB80E0)
#define PROTO_BLOCKINDEX_SET_X_OFFSET UNITYSDK_OFFSET(0x6DB7CD0)
#define PROTO_BLOCKINDEX_SET_Z_OFFSET UNITYSDK_OFFSET(0x6DB80D0)
#define PROTO_BLOCKINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DB7CE0)
#define PROTO_BLOCKINDEX_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DB7FF0)
#define PROTO_BLOCKINDEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DB7F50)
#define PROTO_BLOCKINDEX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DB7870)
#define PROTO_BLOCKINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x6DB7B70)

namespace Proto
{
	inline static constexpr unsigned int BlockIndex_TypeDefinitionIndex = 26973;

	class BlockIndex : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlockIndex_TypeDefinitionIndex)->GetStaticField(0x190D0, 2);
		}
		::System::UInt32 z_; // 0x20
		::System::UInt32 x_; // 0x24

		::System::Void _ctor(::Proto::BlockIndex* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlockIndex*))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX__CTOR_1_OFFSET))(this);
		}

		static ::Proto::BlockIndex* CreateInstance()
		{
			return ((::Proto::BlockIndex*(*)())((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::BlockIndex* Clone()
		{
			return ((::Proto::BlockIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_X(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BlockIndex*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlockIndex*&))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Z()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_GET_Z_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_X()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_GET_X_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BlockIndex* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlockIndex*))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BlockIndex* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlockIndex*))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Z(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_SET_Z_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BlockIndex* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlockIndex*))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::BlockIndex*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlockIndex*&))((::PBYTE)hIl2Cpp + PROTO_BLOCKINDEX_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
