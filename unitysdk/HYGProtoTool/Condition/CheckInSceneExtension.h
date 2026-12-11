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

#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA35CCB0)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA35D190)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA35D7E0)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA35CD60)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA35D320)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA35D700)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA35D580)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA35D260)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA35C880)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_GET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0xA35D420)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA35C990)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA35C6B0)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA35CE90)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA35C8B0)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA35D430)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA35CFB0)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA35D640)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_SET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0xA35CB20)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA35D590)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA35CB30)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA35D0F0)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA35CB00)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA35CAA0)
#define HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA35D6F0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckInSceneExtension_TypeDefinitionIndex = 24622;

	class CheckInSceneExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CheckInSceneExtension_TypeDefinitionIndex)->GetStaticField(0xA1B8, 2);
		}
		::HYGProtoTool::SceneFilterList* sceneFilterList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::CheckInSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckInSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CheckInSceneExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CheckInSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CheckInSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckInSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneFilterList(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_SET_SCENEFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::CheckInSceneExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CheckInSceneExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::CheckInSceneExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CheckInSceneExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::SceneFilterList* get_SceneFilterList()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_GET_SCENEFILTERLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CheckInSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CheckInSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CheckInSceneExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckInSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CheckInSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckInSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKINSCENEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
