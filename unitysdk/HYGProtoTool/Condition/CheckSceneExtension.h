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

#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8D08AB0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8D09960)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8D09170)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8D097E0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8D09500)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8D08E80)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8D08500)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8D08CD0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0x8D097B0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_FROMSCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0x8D08C10)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8D09C80)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_TOSCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0x8D097D0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8D09AC0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8D08510)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8D08D90)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8D096D0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8D08FA0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8D086E0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8D08C20)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_SET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0x8D09450)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_SET_FROMSCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0x8D09950)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_SET_TOSCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0x8D09440)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8D08B60)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8D08930)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D09460)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8D098D0)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8D09790)
#define HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8D097C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckSceneExtension_TypeDefinitionIndex = 20979;

	class CheckSceneExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CheckSceneExtension_TypeDefinitionIndex)->GetStaticField(0x7C38, 2);
		}
		::HYGProtoTool::SceneFilterList* filterList_; // 0x20
		::HYGProtoTool::SceneFilterList* fromSceneFilterList_; // 0x28
		::HYGProtoTool::SceneFilterList* toSceneFilterList_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CheckSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CheckSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CheckSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::SceneFilterList* get_FromSceneFilterList()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_FROMSCENEFILTERLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CheckSceneExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CheckSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ToSceneFilterList(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_SET_TOSCENEFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FilterList(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_SET_FILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::Condition::CheckSceneExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CheckSceneExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::SceneFilterList* get_FilterList()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_FILTERLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CheckSceneExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CheckSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::SceneFilterList* get_ToSceneFilterList()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_TOSCENEFILTERLIST_OFFSET))(this);
		}

		::HYGProtoTool::Condition::CheckSceneExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CheckSceneExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FromSceneFilterList(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_SET_FROMSCENEFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CheckSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKSCENEEXTENSION_GET_PARSER_OFFSET))();
		}
	};
}
