#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SceneFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBD6CFD0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBD6C360)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xBD6CA40)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xBD6D080)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBD6D1B0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBD6C5D0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xBD6C350)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBD6C8D0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_GET_NEEDINSITTING_OFFSET UNITYSDK_OFFSET(0xBD6CC00)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBD6C320)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_GET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0xBD6D510)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBD6CEB0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBD6C140)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBD6C4E0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBD6CC10)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBD6C6B0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBD6CCE0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBD6C820)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_SET_NEEDINSITTING_OFFSET UNITYSDK_OFFSET(0xBD6C310)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_SET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0xBD6CCD0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBD6C990)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xBD6D390)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xBD6C440)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBD6C120)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xBD6C0D0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBD6D380)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerChatCountExtension_TypeDefinitionIndex = 10667;

	class PlayerChatCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerChatCountExtension_TypeDefinitionIndex)->GetStaticField(0xD178, 2);
		}
		::HYGProtoTool::SceneFilterList* sceneFilterList_; // 0x20
		::System::Boolean needInSitting_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::PlayerChatCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerChatCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NeedInSitting(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_SET_NEEDINSITTING_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlayerChatCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlayerChatCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlayerChatCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerChatCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_NeedInSitting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_GET_NEEDINSITTING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlayerChatCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlayerChatCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneFilterList(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_SET_SCENEFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::PlayerChatCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerChatCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::PlayerChatCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlayerChatCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::PlayerChatCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlayerChatCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlayerChatCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerChatCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SceneFilterList* get_SceneFilterList()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHATCOUNTEXTENSION_GET_SCENEFILTERLIST_OFFSET))(this);
		}
	};
}
