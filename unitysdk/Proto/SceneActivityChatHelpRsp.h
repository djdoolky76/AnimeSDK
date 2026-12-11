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

#define PROTO_SCENEACTIVITYCHATHELPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69658C0)
#define PROTO_SCENEACTIVITYCHATHELPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69651F0)
#define PROTO_SCENEACTIVITYCHATHELPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6965490)
#define PROTO_SCENEACTIVITYCHATHELPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69658D0)
#define PROTO_SCENEACTIVITYCHATHELPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6965BA0)
#define PROTO_SCENEACTIVITYCHATHELPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6965300)
#define PROTO_SCENEACTIVITYCHATHELPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6965690)
#define PROTO_SCENEACTIVITYCHATHELPRSP_GET_CHATWORDSLIST_OFFSET UNITYSDK_OFFSET(0x69656F0)
#define PROTO_SCENEACTIVITYCHATHELPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6965A40)
#define PROTO_SCENEACTIVITYCHATHELPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6965B60)
#define PROTO_SCENEACTIVITYCHATHELPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6965F80)
#define PROTO_SCENEACTIVITYCHATHELPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6965F00)
#define PROTO_SCENEACTIVITYCHATHELPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6965DD0)
#define PROTO_SCENEACTIVITYCHATHELPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6965810)
#define PROTO_SCENEACTIVITYCHATHELPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69656A0)
#define PROTO_SCENEACTIVITYCHATHELPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6965D00)
#define PROTO_SCENEACTIVITYCHATHELPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6965FD0)
#define PROTO_SCENEACTIVITYCHATHELPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6965F90)
#define PROTO_SCENEACTIVITYCHATHELPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6965880)
#define PROTO_SCENEACTIVITYCHATHELPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69655B0)
#define PROTO_SCENEACTIVITYCHATHELPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6965890)
#define PROTO_SCENEACTIVITYCHATHELPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6965960)
#define PROTO_SCENEACTIVITYCHATHELPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6965700)
#define PROTO_SCENEACTIVITYCHATHELPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69655E0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityChatHelpRsp_TypeDefinitionIndex = 32381;

	class SceneActivityChatHelpRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_chatWordsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityChatHelpRsp_TypeDefinitionIndex)->GetStaticField(0x18478, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityChatHelpRsp_TypeDefinitionIndex)->GetStaticField(0x18480, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* chatWordsList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityChatHelpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityChatHelpRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityChatHelpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityChatHelpRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneActivityChatHelpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityChatHelpRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityChatHelpRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityChatHelpRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_ChatWordsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_GET_CHATWORDSLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneActivityChatHelpRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityChatHelpRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneActivityChatHelpRsp* Clone()
		{
			return ((::Proto::SceneActivityChatHelpRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::SceneActivityChatHelpRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityChatHelpRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityChatHelpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityChatHelpRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHATHELPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
