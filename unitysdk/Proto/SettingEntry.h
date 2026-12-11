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

#define PROTO_SETTINGENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A3BE40)
#define PROTO_SETTINGENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A3BBF0)
#define PROTO_SETTINGENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A3BDA0)
#define PROTO_SETTINGENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A3C370)
#define PROTO_SETTINGENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A3BA80)
#define PROTO_SETTINGENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A3BCF0)
#define PROTO_SETTINGENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A3C360)
#define PROTO_SETTINGENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A3C0E0)
#define PROTO_SETTINGENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A3BBA0)
#define PROTO_SETTINGENTRY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6A3C660)
#define PROTO_SETTINGENTRY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x6A3BE30)
#define PROTO_SETTINGENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A3C230)
#define PROTO_SETTINGENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A3BE50)
#define PROTO_SETTINGENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A3BE70)
#define PROTO_SETTINGENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A3BB30)
#define PROTO_SETTINGENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A3C5B0)
#define PROTO_SETTINGENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A3C400)
#define PROTO_SETTINGENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A3C1F0)
#define PROTO_SETTINGENTRY_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x6A3BBE0)
#define PROTO_SETTINGENTRY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x6A3BFB0)
#define PROTO_SETTINGENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A3C630)
#define PROTO_SETTINGENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A3BF80)
#define PROTO_SETTINGENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A3BFC0)
#define PROTO_SETTINGENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A3BB80)
#define PROTO_SETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A3C090)

namespace Proto
{
	inline static constexpr unsigned int SettingEntry_TypeDefinitionIndex = 32944;

	class SettingEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SettingEntry_TypeDefinitionIndex)->GetStaticField(0x11AC0, 2);
		}
		::System::UInt32 type_; // 0x20
		::System::UInt32 value_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SettingEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettingEntry*))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY__CTOR_1_OFFSET))(this);
		}

		static ::Proto::SettingEntry* CreateInstance()
		{
			return ((::Proto::SettingEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Type(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SettingEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettingEntry*))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_GET_VALUE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SettingEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettingEntry*))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SettingEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettingEntry*&))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Value(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SettingEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SettingEntry*&))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SettingEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SettingEntry*))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SettingEntry* Clone()
		{
			return ((::Proto::SettingEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTINGENTRY_GET_TYPE_OFFSET))(this);
		}
	};
}
