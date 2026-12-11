#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerBlueprintInfo; }
namespace System { class String; }

#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73C6C90)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73C6C10)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x73C68B0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x73C6D40)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C6AF0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73C73F0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C6C50)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73C71C0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_GET_INFO_OFFSET UNITYSDK_OFFSET(0x73C7690)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73C6870)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73C75A0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73C69C0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73C6E90)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73C6BA0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73C7320)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73C67A0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73C7180)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_SET_INFO_OFFSET UNITYSDK_OFFSET(0x73C72E0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73C72F0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x73C6C60)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x73C6CA0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73C70B0)
#define PROTO_PLAYERBLUEPRINTALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x73C6BF0)

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintAllDataNotify_TypeDefinitionIndex = 37204;

	class PlayerBlueprintAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1DAA8, 2);
		}
		::Proto::PlayerBlueprintInfo* info_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerBlueprintAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerBlueprintAllDataNotify* CreateInstance()
		{
			return ((::Proto::PlayerBlueprintAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerBlueprintAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerBlueprintAllDataNotify* Clone()
		{
			return ((::Proto::PlayerBlueprintAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBlueprintAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBlueprintAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Info(::Proto::PlayerBlueprintInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBlueprintAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::PlayerBlueprintAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerBlueprintAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerBlueprintInfo* get_Info()
		{
			return ((::Proto::PlayerBlueprintInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTALLDATANOTIFY_GET_INFO_OFFSET))(this);
		}
	};
}
