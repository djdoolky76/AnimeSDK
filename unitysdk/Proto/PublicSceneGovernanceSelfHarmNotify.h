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

#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x642CB90)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x642CA30)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x642C760)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x642C580)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x642C960)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x642C270)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x642C750)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x642CB80)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x642C360)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x642C320)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x642CBD0)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x642C7F0)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x642C160)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x642C700)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x642C870)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x642C480)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x642C920)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x642C820)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x642CA80)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x642CBA0)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x642CAB0)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x642CA10)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x642C6B0)

namespace Proto
{
	inline static constexpr unsigned int PublicSceneGovernanceSelfHarmNotify_TypeDefinitionIndex = 29618;

	class PublicSceneGovernanceSelfHarmNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PublicSceneGovernanceSelfHarmNotify_TypeDefinitionIndex)->GetStaticField(0x13F80, 2);
		}
		::System::String* content_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PublicSceneGovernanceSelfHarmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublicSceneGovernanceSelfHarmNotify*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PublicSceneGovernanceSelfHarmNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublicSceneGovernanceSelfHarmNotify*&))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PublicSceneGovernanceSelfHarmNotify* Clone()
		{
			return ((::Proto::PublicSceneGovernanceSelfHarmNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PublicSceneGovernanceSelfHarmNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PublicSceneGovernanceSelfHarmNotify*&))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PublicSceneGovernanceSelfHarmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PublicSceneGovernanceSelfHarmNotify*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::PublicSceneGovernanceSelfHarmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublicSceneGovernanceSelfHarmNotify*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PublicSceneGovernanceSelfHarmNotify* CreateInstance()
		{
			return ((::Proto::PublicSceneGovernanceSelfHarmNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_GET_CONTENT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PublicSceneGovernanceSelfHarmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublicSceneGovernanceSelfHarmNotify*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
