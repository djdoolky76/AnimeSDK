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

#define PROTO_REDDOTDELREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63279A0)
#define PROTO_REDDOTDELREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63273A0)
#define PROTO_REDDOTDELREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6328040)
#define PROTO_REDDOTDELREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6327A20)
#define PROTO_REDDOTDELREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6327570)
#define PROTO_REDDOTDELREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6327DD0)
#define PROTO_REDDOTDELREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6328470)
#define PROTO_REDDOTDELREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6327CB0)
#define PROTO_REDDOTDELREQ_GET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x6328450)
#define PROTO_REDDOTDELREQ_GET_INFOLIST_OFFSET UNITYSDK_OFFSET(0x6327820)
#define PROTO_REDDOTDELREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63279E0)
#define PROTO_REDDOTDELREQ_GET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0x6328460)
#define PROTO_REDDOTDELREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6328570)
#define PROTO_REDDOTDELREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63283B0)
#define PROTO_REDDOTDELREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6327AB0)
#define PROTO_REDDOTDELREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6327700)
#define PROTO_REDDOTDELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6328480)
#define PROTO_REDDOTDELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63281A0)
#define PROTO_REDDOTDELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6327C70)
#define PROTO_REDDOTDELREQ_SET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x6327830)
#define PROTO_REDDOTDELREQ_SET_REDDOTKEY_OFFSET UNITYSDK_OFFSET(0x6328440)
#define PROTO_REDDOTDELREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63279B0)
#define PROTO_REDDOTDELREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6327970)
#define PROTO_REDDOTDELREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6327840)
#define PROTO_REDDOTDELREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6327B20)
#define PROTO_REDDOTDELREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6327750)

namespace Proto
{
	inline static constexpr unsigned int RedDotDelReq_TypeDefinitionIndex = 29012;

	class RedDotDelReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RedDotDelGameplayInfo*>** StaticGet__repeated_infoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RedDotDelGameplayInfo*>**)Il2CppClass::FromTypeDefinitionIndex(RedDotDelReq_TypeDefinitionIndex)->GetStaticField(0x128A8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RedDotDelReq_TypeDefinitionIndex)->GetStaticField(0x128B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotDelGameplayInfo*>* infoList_; // 0x20
		::System::UInt64 redDotKey_; // 0x28
		::System::UInt32 gameplayId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RedDotDelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelReq*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::RedDotDelReq* CreateInstance()
		{
			return ((::Proto::RedDotDelReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotDelGameplayInfo*>* get_InfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotDelGameplayInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_GET_INFOLIST_OFFSET))(this);
		}

		::System::Void set_GameplayId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_SET_GAMEPLAYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RedDotDelReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RedDotDelReq*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_GET_PARSER_OFFSET))();
		}

		::Proto::RedDotDelReq* Clone()
		{
			return ((::Proto::RedDotDelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RedDotDelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelReq*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::RedDotDelReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelReq*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::RedDotDelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotDelReq*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RedDotKey(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_SET_REDDOTKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GameplayId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_GET_GAMEPLAYID_OFFSET))(this);
		}

		::System::UInt64 get_RedDotKey()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_GET_REDDOTKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RedDotDelReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RedDotDelReq*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTDELREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
