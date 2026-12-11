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
namespace Proto { class NpcSetting; }
namespace Proto { class SettingEntry; }
namespace System { class String; }

#define PROTO_PLAYERSETTINGALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x691E820)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x691F5B0)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x691E860)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x691F6A0)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x691EC60)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x691EE70)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x691F640)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x691EB40)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_GET_NPCSETTINGLIST_OFFSET UNITYSDK_OFFSET(0x691F3D0)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x691EB00)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_GET_PLAYERSETTINGLIST_OFFSET UNITYSDK_OFFSET(0x691F690)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x691F510)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x691F3E0)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x691F2E0)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x691E4F0)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x691E540)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x691EA60)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x691F650)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x691E830)
#define PROTO_PLAYERSETTINGALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x691E7F0)
#define PROTO_PLAYERSETTINGALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x691E640)
#define PROTO_PLAYERSETTINGALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x691ED00)
#define PROTO_PLAYERSETTINGALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x691F350)

namespace Proto
{
	inline static constexpr unsigned int PlayerSettingAllDataNotify_TypeDefinitionIndex = 32189;

	class PlayerSettingAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SettingEntry*>** StaticGet__repeated_playerSettingList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SettingEntry*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSettingAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x17F48, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSettingAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x17F50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcSetting*>** StaticGet__repeated_npcSettingList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcSetting*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSettingAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x17F58, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSetting*>* npcSettingList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SettingEntry*>* playerSettingList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerSettingAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSettingAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSettingAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSettingAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerSettingAllDataNotify* CreateInstance()
		{
			return ((::Proto::PlayerSettingAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSettingAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSettingAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerSettingAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSettingAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSetting*>* get_NpcSettingList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSetting*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_GET_NPCSETTINGLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PlayerSettingAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSettingAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerSettingAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSettingAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SettingEntry*>* get_PlayerSettingList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SettingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_GET_PLAYERSETTINGLIST_OFFSET))(this);
		}

		::Proto::PlayerSettingAllDataNotify* Clone()
		{
			return ((::Proto::PlayerSettingAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGALLDATANOTIFY_CLONE_OFFSET))(this);
		}
	};
}
