#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerBagManagerType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemChangeContextFilterList; }
namespace HYGProtoTool { class ItemFilterList; }
namespace HYGProtoTool { class SceneFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAF70C80)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAF71D70)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xAF71A30)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xAF710F0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAF724F0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAF712D0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xAF72080)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0xAF71D60)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_CONDITIONNAME_OFFSET UNITYSDK_OFFSET(0xAF72430)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_CONDITIONTEXT_OFFSET UNITYSDK_OFFSET(0xAF71850)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_CONTEXTFILTERLIST_OFFSET UNITYSDK_OFFSET(0xAF72730)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAF70F70)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0xAF70D30)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_IGNOREBAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0xAF72420)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_ISCONSUME_OFFSET UNITYSDK_OFFSET(0xAF72400)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_ISEXCLUDEREASON_OFFSET UNITYSDK_OFFSET(0xAF71840)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_NEEDINOTHERMAINLAND_OFFSET UNITYSDK_OFFSET(0xAF70430)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAF720B0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_REASONLIST_OFFSET UNITYSDK_OFFSET(0xAF720A0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0xAF72070)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAF720E0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAF71860)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAF711E0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAF71030)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAF71440)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAF70440)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAF70EC0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_BAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0xAF72060)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_CONDITIONNAME_OFFSET UNITYSDK_OFFSET(0xAF70E60)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_CONDITIONTEXT_OFFSET UNITYSDK_OFFSET(0xAF717F0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_CONTEXTFILTERLIST_OFFSET UNITYSDK_OFFSET(0xAF72410)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0xAF72720)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_IGNOREBAGMANAGERTYPE_OFFSET UNITYSDK_OFFSET(0xAF723F0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_ISCONSUME_OFFSET UNITYSDK_OFFSET(0xAF72090)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_ISEXCLUDEREASON_OFFSET UNITYSDK_OFFSET(0xAF71430)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_NEEDINOTHERMAINLAND_OFFSET UNITYSDK_OFFSET(0xAF72320)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0xAF72710)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAF72440)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xAF70B00)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xAF72330)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAF70D40)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xAF703B0)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAF70EB0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BagItemChangeExtension_TypeDefinitionIndex = 5622;

	class BagItemChangeExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BagItemChangeExtension_TypeDefinitionIndex)->GetStaticField(0xB7F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_reasonList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BagItemChangeExtension_TypeDefinitionIndex)->GetStaticField(0xB800, 2);
		}
		::System::String* conditionText_; // 0x20
		::HYGProtoTool::ItemChangeContextFilterList* contextFilterList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* reasonList_; // 0x30
		::HYGProtoTool::SceneFilterList* sceneFilterList_; // 0x38
		::System::String* conditionName_; // 0x40
		::HYGProtoTool::ItemFilterList* filterList_; // 0x48
		::System::Boolean needInOtherMainLand_; // 0x50
		::System::Boolean isExcludeReason_; // 0x51
		::System::Boolean isConsume_; // 0x52
		::System::Boolean ignoreBagManagerType_; // 0x53
		::Proto::PlayerBagManagerType bagManagerType_; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::BagItemChangeExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagItemChangeExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Boolean get_NeedInOtherMainLand()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_NEEDINOTHERMAINLAND_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::ItemFilterList* get_FilterList()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_FILTERLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ConditionName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_CONDITIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::BagItemChangeExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::BagItemChangeExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::Condition::BagItemChangeExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::BagItemChangeExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::BagItemChangeExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagItemChangeExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsExcludeReason(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_ISEXCLUDEREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsExcludeReason()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_ISEXCLUDEREASON_OFFSET))(this);
		}

		::System::String* get_ConditionText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_CONDITIONTEXT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::BagItemChangeExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagItemChangeExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerBagManagerType get_BagManagerType()
		{
			return ((::Proto::PlayerBagManagerType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_BAGMANAGERTYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ConditionText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_CONDITIONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BagManagerType(::Proto::PlayerBagManagerType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagManagerType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_BAGMANAGERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SceneFilterList* get_SceneFilterList()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_SCENEFILTERLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::BagItemChangeExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::BagItemChangeExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsConsume(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_ISCONSUME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReasonList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_REASONLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::BagItemChangeExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BagItemChangeExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NeedInOtherMainLand(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_NEEDINOTHERMAINLAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IgnoreBagManagerType(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_IGNOREBAGMANAGERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsConsume()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_ISCONSUME_OFFSET))(this);
		}

		::System::Void set_ContextFilterList(::HYGProtoTool::ItemChangeContextFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_CONTEXTFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IgnoreBagManagerType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_IGNOREBAGMANAGERTYPE_OFFSET))(this);
		}

		::System::String* get_ConditionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_CONDITIONNAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::BagItemChangeExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::BagItemChangeExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SceneFilterList(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_SCENEFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FilterList(::HYGProtoTool::ItemFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_SET_FILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::ItemChangeContextFilterList* get_ContextFilterList()
		{
			return ((::HYGProtoTool::ItemChangeContextFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION_GET_CONTEXTFILTERLIST_OFFSET))(this);
		}
	};
}
