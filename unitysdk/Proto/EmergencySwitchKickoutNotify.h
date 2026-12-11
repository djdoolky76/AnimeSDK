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

#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80EB380)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80EAD60)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x80EB1F0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x80EAEF0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80EAAD0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80EB150)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80EB4C0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80EAC40)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80EABF0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_GET_SWITCHID_OFFSET UNITYSDK_OFFSET(0x80EAC30)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80EB5B0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80EB390)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80EB010)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80EAB80)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80EB510)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80EADE0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80EB4D0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_SET_SWITCHID_OFFSET UNITYSDK_OFFSET(0x80EB5A0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80EB280)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x80EB570)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x80EB2B0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80EABD0)
#define PROTO_EMERGENCYSWITCHKICKOUTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x80EB110)

namespace Proto
{
	inline static constexpr unsigned int EmergencySwitchKickoutNotify_TypeDefinitionIndex = 40770;

	class EmergencySwitchKickoutNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EmergencySwitchKickoutNotify_TypeDefinitionIndex)->GetStaticField(0x13450, 2);
		}
		::System::UInt32 switchId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EmergencySwitchKickoutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchKickoutNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Proto::EmergencySwitchKickoutNotify* CreateInstance()
		{
			return ((::Proto::EmergencySwitchKickoutNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SwitchId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_GET_SWITCHID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EmergencySwitchKickoutNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EmergencySwitchKickoutNotify*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::EmergencySwitchKickoutNotify* Clone()
		{
			return ((::Proto::EmergencySwitchKickoutNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EmergencySwitchKickoutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchKickoutNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EmergencySwitchKickoutNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchKickoutNotify*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::EmergencySwitchKickoutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EmergencySwitchKickoutNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SwitchId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_SET_SWITCHID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::EmergencySwitchKickoutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchKickoutNotify*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHKICKOUTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
