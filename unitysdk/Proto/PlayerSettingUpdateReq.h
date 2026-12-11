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

#define PROTO_PLAYERSETTINGUPDATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x623C9F0)
#define PROTO_PLAYERSETTINGUPDATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x623D8B0)
#define PROTO_PLAYERSETTINGUPDATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x623CF20)
#define PROTO_PLAYERSETTINGUPDATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x623DB00)
#define PROTO_PLAYERSETTINGUPDATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x623D810)
#define PROTO_PLAYERSETTINGUPDATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x623CAB0)
#define PROTO_PLAYERSETTINGUPDATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x623D410)
#define PROTO_PLAYERSETTINGUPDATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x623D680)
#define PROTO_PLAYERSETTINGUPDATEREQ_GET_NPCSETTINGLIST_OFFSET UNITYSDK_OFFSET(0x623D940)
#define PROTO_PLAYERSETTINGUPDATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x623D120)
#define PROTO_PLAYERSETTINGUPDATEREQ_GET_PLAYERSETTINGLIST_OFFSET UNITYSDK_OFFSET(0x623CA00)
#define PROTO_PLAYERSETTINGUPDATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x623DB90)
#define PROTO_PLAYERSETTINGUPDATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x623D160)
#define PROTO_PLAYERSETTINGUPDATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x623D7A0)
#define PROTO_PLAYERSETTINGUPDATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x623D3C0)
#define PROTO_PLAYERSETTINGUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x623D2C0)
#define PROTO_PLAYERSETTINGUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x623CA10)
#define PROTO_PLAYERSETTINGUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x623D640)
#define PROTO_PLAYERSETTINGUPDATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x623D420)
#define PROTO_PLAYERSETTINGUPDATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x623D290)
#define PROTO_PLAYERSETTINGUPDATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x623D950)
#define PROTO_PLAYERSETTINGUPDATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x623D4D0)
#define PROTO_PLAYERSETTINGUPDATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x623D450)

namespace Proto
{
	inline static constexpr unsigned int PlayerSettingUpdateReq_TypeDefinitionIndex = 26135;

	class PlayerSettingUpdateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SettingEntry*>** StaticGet__repeated_playerSettingList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SettingEntry*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSettingUpdateReq_TypeDefinitionIndex)->GetStaticField(0x119B0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSettingUpdateReq_TypeDefinitionIndex)->GetStaticField(0x119B8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcSetting*>** StaticGet__repeated_npcSettingList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcSetting*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerSettingUpdateReq_TypeDefinitionIndex)->GetStaticField(0x119C0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSetting*>* npcSettingList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SettingEntry*>* playerSettingList_; // 0x28

		::System::Void _ctor(::Proto::PlayerSettingUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSettingUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SettingEntry*>* get_PlayerSettingList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SettingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_GET_PLAYERSETTINGLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSettingUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSettingUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSettingUpdateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSettingUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PlayerSettingUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSettingUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerSettingUpdateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSettingUpdateReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PlayerSettingUpdateReq* CreateInstance()
		{
			return ((::Proto::PlayerSettingUpdateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSetting*>* get_NpcSettingList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSetting*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_GET_NPCSETTINGLIST_OFFSET))(this);
		}

		::Proto::PlayerSettingUpdateReq* Clone()
		{
			return ((::Proto::PlayerSettingUpdateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerSettingUpdateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSettingUpdateReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETTINGUPDATEREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
