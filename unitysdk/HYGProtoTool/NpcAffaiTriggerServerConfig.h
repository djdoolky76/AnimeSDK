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
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x9FCB0C0)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x9FCB170)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x9FCB700)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x9FCB410)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9FCAC80)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x9FCBA20)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x9FCBB30)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_CD_OFFSET UNITYSDK_OFFSET(0x9FCB070)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x9FCBF90)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9FCAF50)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_EVENTLIST_OFFSET UNITYSDK_OFFSET(0x9FCBD50)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x9FCBB40)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_MAX_OFFSET UNITYSDK_OFFSET(0x9FCBA10)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x9FCB080)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x9FCC2B0)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x9FCBB70)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x9FCB520)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9FCAE00)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x9FCBD60)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x9FCC3F0)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9FCBFA0)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_SET_CD_OFFSET UNITYSDK_OFFSET(0x9FCAC70)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x9FCBD40)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x9FCBF80)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_SET_MAX_OFFSET UNITYSDK_OFFSET(0x9FCBB50)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9FCC080)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x9FCC130)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x9FCB930)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9FCB640)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9FCAEE0)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9FCBB60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcAffaiTriggerServerConfig_TypeDefinitionIndex = 23561;

	class NpcAffaiTriggerServerConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_eventList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffaiTriggerServerConfig_TypeDefinitionIndex)->GetStaticField(0x9660, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffaiTriggerServerConfig_TypeDefinitionIndex)->GetStaticField(0x9668, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* eventList_; // 0x20
		::HYGProtoTool::Condition::ConditionTreeNode* condition_; // 0x28
		::System::UInt32 max_; // 0x30
		::System::UInt32 id_; // 0x34
		::System::UInt32 cd_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::NpcAffaiTriggerServerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffaiTriggerServerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Cd(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_SET_CD_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::NpcAffaiTriggerServerConfig* CreateInstance()
		{
			return ((::HYGProtoTool::NpcAffaiTriggerServerConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Cd()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_CD_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::NpcAffaiTriggerServerConfig* Clone()
		{
			return ((::HYGProtoTool::NpcAffaiTriggerServerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Max()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_MAX_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::NpcAffaiTriggerServerConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffaiTriggerServerConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcAffaiTriggerServerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcAffaiTriggerServerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_ID_OFFSET))(this);
		}

		::System::Void set_Max(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_SET_MAX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcAffaiTriggerServerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffaiTriggerServerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Condition(::HYGProtoTool::Condition::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_EventList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_EVENTLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcAffaiTriggerServerConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcAffaiTriggerServerConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::Condition::ConditionTreeNode* get_Condition()
		{
			return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_GET_CONDITION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::NpcAffaiTriggerServerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffaiTriggerServerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
