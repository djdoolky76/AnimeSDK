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

#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB95C0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FB95E0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FB8EE0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FB9160)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB8D40)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FB8F70)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FB9330)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB8C20)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_ISHOSTSPEAK_OFFSET UNITYSDK_OFFSET(0x7FB9320)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_ISOPENPANNEL_OFFSET UNITYSDK_OFFSET(0x7FB8E70)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_ISPLAYCHEERSTATUS_OFFSET UNITYSDK_OFFSET(0x7FB8E60)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FB8EA0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_SHOWPLAYERUID_OFFSET UNITYSDK_OFFSET(0x7FB95D0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FB97B0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB9690)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FB9200)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB8DF0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB96C0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB9340)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB98E0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_SET_ISHOSTSPEAK_OFFSET UNITYSDK_OFFSET(0x7FB8E90)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_SET_ISOPENPANNEL_OFFSET UNITYSDK_OFFSET(0x7FB8E80)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_SET_ISPLAYCHEERSTATUS_OFFSET UNITYSDK_OFFSET(0x7FB8BE0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_SET_SHOWPLAYERUID_OFFSET UNITYSDK_OFFSET(0x7FB95B0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FB8BF0)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FB9780)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FB9090)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FB9030)
#define PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FB8E40)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerShowcaseNotify_TypeDefinitionIndex = 40142;

	class SceneActivityPlayerShowcaseNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerShowcaseNotify_TypeDefinitionIndex)->GetStaticField(0x204D8, 2);
		}
		::System::UInt32 showPlayerUid_; // 0x20
		::System::Boolean isPlayCheerStatus_; // 0x24
		::System::Boolean isHostSpeak_; // 0x25
		::System::Boolean isOpenPannel_; // 0x26

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerShowcaseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_IsPlayCheerStatus(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_SET_ISPLAYCHEERSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneActivityPlayerShowcaseNotify* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerShowcaseNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerShowcaseNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerShowcaseNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsPlayCheerStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_ISPLAYCHEERSTATUS_OFFSET))(this);
		}

		::System::Boolean get_IsOpenPannel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_ISOPENPANNEL_OFFSET))(this);
		}

		::System::Void set_IsOpenPannel(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_SET_ISOPENPANNEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsHostSpeak(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_SET_ISHOSTSPEAK_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerShowcaseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneActivityPlayerShowcaseNotify* Clone()
		{
			return ((::Proto::SceneActivityPlayerShowcaseNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsHostSpeak()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_ISHOSTSPEAK_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerShowcaseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ShowPlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_SET_SHOWPLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerShowcaseNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ShowPlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_GET_SHOWPLAYERUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneActivityPlayerShowcaseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerShowcaseNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERSHOWCASENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
