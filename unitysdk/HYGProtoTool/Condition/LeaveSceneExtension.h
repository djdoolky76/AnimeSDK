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

#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB384520)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB384340)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB3846B0)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB3840F0)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB385180)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB3845D0)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB384ED0)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB384920)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB384040)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_GET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0xB385170)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB384D00)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB384410)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB384220)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB384C10)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB384EE0)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB385030)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB384870)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_SET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0xB384B60)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB385280)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB3849E0)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB384B70)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB3840D0)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB384070)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB384CF0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int LeaveSceneExtension_TypeDefinitionIndex = 7281;

	class LeaveSceneExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LeaveSceneExtension_TypeDefinitionIndex)->GetStaticField(0xC1D0, 2);
		}
		::HYGProtoTool::SceneFilterList* sceneFilterList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::LeaveSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LeaveSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::Condition::LeaveSceneExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::LeaveSceneExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::LeaveSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LeaveSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::LeaveSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LeaveSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneFilterList(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_SET_SCENEFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::LeaveSceneExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::LeaveSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::LeaveSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::LeaveSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SceneFilterList* get_SceneFilterList()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_GET_SCENEFILTERLIST_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::LeaveSceneExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::LeaveSceneExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::LeaveSceneExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::LeaveSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION_TOSTRING_OFFSET))(this);
		}
	};
}
