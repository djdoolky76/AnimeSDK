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

#define PROTO_PLAYERHOMELEVELHISTORY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A2B8B0)
#define PROTO_PLAYERHOMELEVELHISTORY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A2BE90)
#define PROTO_PLAYERHOMELEVELHISTORY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A2B970)
#define PROTO_PLAYERHOMELEVELHISTORY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A2BA90)
#define PROTO_PLAYERHOMELEVELHISTORY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A2BDF0)
#define PROTO_PLAYERHOMELEVELHISTORY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A2B8C0)
#define PROTO_PLAYERHOMELEVELHISTORY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A2BD30)
#define PROTO_PLAYERHOMELEVELHISTORY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A2BC10)
#define PROTO_PLAYERHOMELEVELHISTORY_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6A2BFE0)
#define PROTO_PLAYERHOMELEVELHISTORY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A2BA60)
#define PROTO_PLAYERHOMELEVELHISTORY_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A2B7D0)
#define PROTO_PLAYERHOMELEVELHISTORY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A2C220)
#define PROTO_PLAYERHOMELEVELHISTORY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A2BD40)
#define PROTO_PLAYERHOMELEVELHISTORY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A2BB00)
#define PROTO_PLAYERHOMELEVELHISTORY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A2BD60)
#define PROTO_PLAYERHOMELEVELHISTORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A2C1A0)
#define PROTO_PLAYERHOMELEVELHISTORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A2BFF0)
#define PROTO_PLAYERHOMELEVELHISTORY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A2C350)
#define PROTO_PLAYERHOMELEVELHISTORY_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6A2BE80)
#define PROTO_PLAYERHOMELEVELHISTORY_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A2BDB0)
#define PROTO_PLAYERHOMELEVELHISTORY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A2BDC0)
#define PROTO_PLAYERHOMELEVELHISTORY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A2B880)
#define PROTO_PLAYERHOMELEVELHISTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A2B7E0)
#define PROTO_PLAYERHOMELEVELHISTORY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A2BA10)
#define PROTO_PLAYERHOMELEVELHISTORY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A2B7B0)

namespace Proto
{
	inline static constexpr unsigned int PlayerHomeLevelHistory_TypeDefinitionIndex = 32905;

	class PlayerHomeLevelHistory : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHomeLevelHistory_TypeDefinitionIndex)->GetStaticField(0x11948, 2);
		}
		::System::Int64 timestamp_; // 0x20
		::System::UInt32 level_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerHomeLevelHistory* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHomeLevelHistory*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_Timestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHomeLevelHistory* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHomeLevelHistory*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_GET_PARSER_OFFSET))();
		}

		::Proto::PlayerHomeLevelHistory* Clone()
		{
			return ((::Proto::PlayerHomeLevelHistory*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerHomeLevelHistory*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHomeLevelHistory*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerHomeLevelHistory* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHomeLevelHistory*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::PlayerHomeLevelHistory* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHomeLevelHistory*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHomeLevelHistory*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHomeLevelHistory*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Timestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PlayerHomeLevelHistory* CreateInstance()
		{
			return ((::Proto::PlayerHomeLevelHistory*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_GET_LEVEL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHOMELEVELHISTORY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
