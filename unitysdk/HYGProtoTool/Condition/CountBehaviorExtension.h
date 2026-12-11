#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerActionConstant.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemFilterList; }
namespace HYGProtoTool { class SceneFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAB96580)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAB97500)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xAB970A0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xAB96FB0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAB95AB0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAB96210)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xAB974F0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAB963F0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0xAB96560)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0xAB96A80)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_FOCUSACTIONTYPELIST_OFFSET UNITYSDK_OFFSET(0xAB96A90)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_ISALLOWFAILURE_OFFSET UNITYSDK_OFFSET(0xAB96110)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_ISINTERRUPTRESET_OFFSET UNITYSDK_OFFSET(0xAB96100)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAB96A50)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_SCENEFILTER_OFFSET UNITYSDK_OFFSET(0xAB97380)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAB96DE0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAB96AA0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAB96120)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAB95D20)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAB95E90)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAB96630)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAB96340)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0xAB96A40)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0xAB96570)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_ISALLOWFAILURE_OFFSET UNITYSDK_OFFSET(0xAB97390)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_ISINTERRUPTRESET_OFFSET UNITYSDK_OFFSET(0xAB973A0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_SCENEFILTER_OFFSET UNITYSDK_OFFSET(0xAB95AA0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB964B0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xAB97720)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB973B0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAB96C70)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xAB95DE0)
#define HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB96DD0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountBehaviorExtension_TypeDefinitionIndex = 4371;

	class CountBehaviorExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CountBehaviorExtension_TypeDefinitionIndex)->GetStaticField(0xB058, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerActionConstant>** StaticGet__repeated_focusActionTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerActionConstant>**)Il2CppClass::FromTypeDefinitionIndex(CountBehaviorExtension_TypeDefinitionIndex)->GetStaticField(0xB060, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerActionConstant>* focusActionTypeList_; // 0x20
		::HYGProtoTool::ItemFilterList* filterList_; // 0x28
		::HYGProtoTool::SceneFilterList* sceneFilter_; // 0x30
		::System::UInt32 editorGuid_; // 0x38
		::System::Boolean isAllowFailure_; // 0x3C
		::System::Boolean isInterruptReset_; // 0x3D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CountBehaviorExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountBehaviorExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION__CCTOR_OFFSET))();
		}

		::System::Void set_SceneFilter(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_SCENEFILTER_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::Condition::CountBehaviorExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CountBehaviorExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsInterruptReset()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_ISINTERRUPTRESET_OFFSET))(this);
		}

		::System::Boolean get_IsAllowFailure()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_ISALLOWFAILURE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CountBehaviorExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountBehaviorExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_EditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_EDITORGUID_OFFSET))(this);
		}

		::System::Void set_FilterList(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_FILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_EDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::ItemFilterList* get_FilterList()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_FILTERLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerActionConstant>* get_FocusActionTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerActionConstant>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_FOCUSACTIONTYPELIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CountBehaviorExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountBehaviorExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::CountBehaviorExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CountBehaviorExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CountBehaviorExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CountBehaviorExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::SceneFilterList* get_SceneFilter()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_GET_SCENEFILTER_OFFSET))(this);
		}

		::System::Void set_IsAllowFailure(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_ISALLOWFAILURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsInterruptReset(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_SET_ISINTERRUPTRESET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CountBehaviorExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CountBehaviorExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CountBehaviorExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CountBehaviorExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTBEHAVIOREXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
