#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_REDDOTDELGAMEPLAYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE8B70)
#define PROTO_REDDOTDELGAMEPLAYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CE8950)
#define PROTO_REDDOTDELGAMEPLAYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CE8A40)
#define PROTO_REDDOTDELGAMEPLAYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6CE8CE0)
#define PROTO_REDDOTDELGAMEPLAYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE8F60)
#define PROTO_REDDOTDELGAMEPLAYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CE93A0)
#define PROTO_REDDOTDELGAMEPLAYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CE8940)
#define PROTO_REDDOTDELGAMEPLAYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE8BC0)
#define PROTO_REDDOTDELGAMEPLAYINFO_GET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x6CE9490)
#define PROTO_REDDOTDELGAMEPLAYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CE9360)
#define PROTO_REDDOTDELGAMEPLAYINFO_GET_REDDOTKEYLIST_OFFSET UNITYSDK_OFFSET(0x6CE9350)
#define PROTO_REDDOTDELGAMEPLAYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CE9570)
#define PROTO_REDDOTDELGAMEPLAYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE8B00)
#define PROTO_REDDOTDELGAMEPLAYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CE8D50)
#define PROTO_REDDOTDELGAMEPLAYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE9060)
#define PROTO_REDDOTDELGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE94A0)
#define PROTO_REDDOTDELGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE9120)
#define PROTO_REDDOTDELGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE8B80)
#define PROTO_REDDOTDELGAMEPLAYINFO_SET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x6CE9340)
#define PROTO_REDDOTDELGAMEPLAYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CE8F30)
#define PROTO_REDDOTDELGAMEPLAYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CE8B40)
#define PROTO_REDDOTDELGAMEPLAYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE9260)
#define PROTO_REDDOTDELGAMEPLAYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CE90B0)
#define PROTO_REDDOTDELGAMEPLAYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE8EA0)

namespace Proto
{
	inline static constexpr unsigned int RedDotDelGameplayInfo_TypeDefinitionIndex = 34270;

	class RedDotDelGameplayInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_redDotKeyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(RedDotDelGameplayInfo_TypeDefinitionIndex)->GetStaticField(0x12898, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RedDotDelGameplayInfo_TypeDefinitionIndex)->GetStaticField(0x128A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* redDotKeyList_; // 0x20
		::System::UInt32 gameplayId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::RedDotDelGameplayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelGameplayInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RedDotDelGameplayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RedDotDelGameplayInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::RedDotDelGameplayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelGameplayInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::RedDotDelGameplayInfo* Clone()
		{
			return ((::Proto::RedDotDelGameplayInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_TOSTRING_OFFSET))(this);
		}

		static ::Proto::RedDotDelGameplayInfo* CreateInstance()
		{
			return ((::Proto::RedDotDelGameplayInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_GameplayId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_SET_GAMEPLAYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_RedDotKeyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_GET_REDDOTKEYLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RedDotDelGameplayInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelGameplayInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GameplayId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_GET_GAMEPLAYID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::RedDotDelGameplayInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RedDotDelGameplayInfo*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::RedDotDelGameplayInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelGameplayInfo*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELGAMEPLAYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
