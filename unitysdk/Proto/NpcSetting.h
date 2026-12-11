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
namespace Proto { class SettingEntry; }
namespace System { class String; }

#define PROTO_NPCSETTING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBA4D0)
#define PROTO_NPCSETTING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CBA260)
#define PROTO_NPCSETTING_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CBA100)
#define PROTO_NPCSETTING_CLONE_OFFSET UNITYSDK_OFFSET(0x6CB9970)
#define PROTO_NPCSETTING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB9B40)
#define PROTO_NPCSETTING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CB96C0)
#define PROTO_NPCSETTING_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CBA600)
#define PROTO_NPCSETTING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB9E30)
#define PROTO_NPCSETTING_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6CBA360)
#define PROTO_NPCSETTING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CBA5B0)
#define PROTO_NPCSETTING_GET_SETTINGLIST_OFFSET UNITYSDK_OFFSET(0x6CBA5F0)
#define PROTO_NPCSETTING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CBA370)
#define PROTO_NPCSETTING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBA080)
#define PROTO_NPCSETTING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CB9650)
#define PROTO_NPCSETTING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB9CD0)
#define PROTO_NPCSETTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBA4E0)
#define PROTO_NPCSETTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBA620)
#define PROTO_NPCSETTING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB9DF0)
#define PROTO_NPCSETTING_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6CBA610)
#define PROTO_NPCSETTING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CB9940)
#define PROTO_NPCSETTING_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CBA4A0)
#define PROTO_NPCSETTING__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CB9F50)
#define PROTO_NPCSETTING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CB9D20)
#define PROTO_NPCSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x6CB9A00)

namespace Proto
{
	inline static constexpr unsigned int NpcSetting_TypeDefinitionIndex = 34178;

	class NpcSetting : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSetting_TypeDefinitionIndex)->GetStaticField(0x11800, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SettingEntry*>** StaticGet__repeated_settingList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SettingEntry*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSetting_TypeDefinitionIndex)->GetStaticField(0x11808, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SettingEntry*>* settingList_; // 0x20
		::System::UInt32 npcId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETTING__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSetting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetting*))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSetting*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetting*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcSetting* Clone()
		{
			return ((::Proto::NpcSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcSetting* CreateInstance()
		{
			return ((::Proto::NpcSetting*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcSetting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetting*))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSetting*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSetting*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_GET_NPCID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SettingEntry*>* get_SettingList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SettingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_GET_SETTINGLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSetting* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSetting*))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSetting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetting*))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
