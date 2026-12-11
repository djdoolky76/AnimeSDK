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

#define PROTO_PLAYERSCENECHAT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x683B840)
#define PROTO_PLAYERSCENECHAT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x683BE30)
#define PROTO_PLAYERSCENECHAT_CLEAR_OFFSET UNITYSDK_OFFSET(0x683B9B0)
#define PROTO_PLAYERSCENECHAT_CLONE_OFFSET UNITYSDK_OFFSET(0x683BCE0)
#define PROTO_PLAYERSCENECHAT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x683B510)
#define PROTO_PLAYERSCENECHAT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x683BBF0)
#define PROTO_PLAYERSCENECHAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x683BDF0)
#define PROTO_PLAYERSCENECHAT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x683BD30)
#define PROTO_PLAYERSCENECHAT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x683BA70)
#define PROTO_PLAYERSCENECHAT_GET_PLAYERUIDLIST_OFFSET UNITYSDK_OFFSET(0x683B7D0)
#define PROTO_PLAYERSCENECHAT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x683B7E0)
#define PROTO_PLAYERSCENECHAT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x683B6A0)
#define PROTO_PLAYERSCENECHAT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x683BAA0)
#define PROTO_PLAYERSCENECHAT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x683B5E0)
#define PROTO_PLAYERSCENECHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x683B8E0)
#define PROTO_PLAYERSCENECHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x683B4C0)
#define PROTO_PLAYERSCENECHAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x683BE00)
#define PROTO_PLAYERSCENECHAT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x683B810)
#define PROTO_PLAYERSCENECHAT_WRITETO_OFFSET UNITYSDK_OFFSET(0x683B980)
#define PROTO_PLAYERSCENECHAT__CCTOR_OFFSET UNITYSDK_OFFSET(0x683BE80)
#define PROTO_PLAYERSCENECHAT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x683B630)
#define PROTO_PLAYERSCENECHAT__CTOR_OFFSET UNITYSDK_OFFSET(0x683B850)

namespace Proto
{
	inline static constexpr unsigned int PlayerSceneChat_TypeDefinitionIndex = 31677;

	class PlayerSceneChat : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneChat_TypeDefinitionIndex)->GetStaticField(0x11988, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_playerUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneChat_TypeDefinitionIndex)->GetStaticField(0x11990, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* playerUidList_; // 0x20

		::System::Void _ctor(::Proto::PlayerSceneChat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerSceneChat* CreateInstance()
		{
			return ((::Proto::PlayerSceneChat*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_PlayerUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_GET_PLAYERUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerSceneChat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSceneChat*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSceneChat*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerSceneChat*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneChat*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerSceneChat* Clone()
		{
			return ((::Proto::PlayerSceneChat*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerSceneChat* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSceneChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSceneChat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENECHAT_CALCULATESIZE_OFFSET))(this);
		}
	};
}
