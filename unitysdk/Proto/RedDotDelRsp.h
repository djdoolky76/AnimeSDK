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
namespace Proto { class RedDotDelGameplayInfo; }
namespace System { class String; }

#define PROTO_REDDOTDELRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82C1360)
#define PROTO_REDDOTDELRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82C16A0)
#define PROTO_REDDOTDELRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x82C1010)
#define PROTO_REDDOTDELRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x82C1B40)
#define PROTO_REDDOTDELRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82C1180)
#define PROTO_REDDOTDELRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82C0DA0)
#define PROTO_REDDOTDELRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82C0D70)
#define PROTO_REDDOTDELRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82C09A0)
#define PROTO_REDDOTDELRSP_GET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x82C0950)
#define PROTO_REDDOTDELRSP_GET_INFOLIST_OFFSET UNITYSDK_OFFSET(0x82C0D30)
#define PROTO_REDDOTDELRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82C1370)
#define PROTO_REDDOTDELRSP_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0x82C0720)
#define PROTO_REDDOTDELRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82C0D20)
#define PROTO_REDDOTDELRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82C19A0)
#define PROTO_REDDOTDELRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C0BF0)
#define PROTO_REDDOTDELRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82C1900)
#define PROTO_REDDOTDELRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82C1310)
#define PROTO_REDDOTDELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C1A30)
#define PROTO_REDDOTDELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82C13B0)
#define PROTO_REDDOTDELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82C0960)
#define PROTO_REDDOTDELRSP_SET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x82C0D90)
#define PROTO_REDDOTDELRSP_SET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0x82C0D80)
#define PROTO_REDDOTDELRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82C1170)
#define PROTO_REDDOTDELRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82C0D40)
#define PROTO_REDDOTDELRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x82C1970)
#define PROTO_REDDOTDELRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C0AC0)
#define PROTO_REDDOTDELRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82C0880)
#define PROTO_REDDOTDELRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x82C0730)

namespace Proto
{
	inline static constexpr unsigned int RedDotDelRsp_TypeDefinitionIndex = 28683;

	class RedDotDelRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RedDotDelRsp_TypeDefinitionIndex)->GetStaticField(0x1CB00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RedDotDelGameplayInfo*>** StaticGet__repeated_infoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RedDotDelGameplayInfo*>**)Il2CppClass::FromTypeDefinitionIndex(RedDotDelRsp_TypeDefinitionIndex)->GetStaticField(0x1CB08, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotDelGameplayInfo*>* infoList_; // 0x20
		::System::UInt64 redDotKey_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::UInt32 gameplayId_; // 0x34

		::System::Void _ctor(::Proto::RedDotDelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelRsp*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_RedDotKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_GET_REDDOTKEY_OFFSET))(this);
		}

		::System::UInt32 get_GameplayId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_GET_GAMEPLAYID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotDelGameplayInfo*>* get_InfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotDelGameplayInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_GET_INFOLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RedDotDelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RedDotDelRsp*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RedDotKey(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_SET_REDDOTKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GameplayId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_SET_GAMEPLAYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::RedDotDelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelRsp*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RedDotDelRsp* CreateInstance()
		{
			return ((::Proto::RedDotDelRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::RedDotDelRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelRsp*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::RedDotDelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelRsp*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::RedDotDelRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RedDotDelRsp*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::RedDotDelRsp* Clone()
		{
			return ((::Proto::RedDotDelRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELRSP_CLONE_OFFSET))(this);
		}
	};
}
