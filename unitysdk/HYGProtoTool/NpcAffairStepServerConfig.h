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
namespace HYGProtoTool { class Effect; }
namespace HYGProtoTool { class NpcAffairStepConditionServerConfig; }
namespace HYGProtoTool { class NpcDiffIdConfig; }
namespace HYGProtoTool { class NpcSceneOccupyChangeIdConfig; }
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace System { class String; }

#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC820AD0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC822390)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC823470)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0xC821CE0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC823930)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC822CE0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0xC820930)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_ALLOWSHARE_OFFSET UNITYSDK_OFFSET(0xC821C90)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_CANJUMPINOTHERWORLD_OFFSET UNITYSDK_OFFSET(0xC823A50)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_CONDITIONS_OFFSET UNITYSDK_OFFSET(0xC822A00)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC821960)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_EFFECTS_OFFSET UNITYSDK_OFFSET(0xC822360)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xC820BC0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_FREEZECONDITION_OFFSET UNITYSDK_OFFSET(0xC8229F0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_IGNOREMARKCOUNT_OFFSET UNITYSDK_OFFSET(0xC823DE0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_ISLOCKNPCSTEP_OFFSET UNITYSDK_OFFSET(0xC823DF0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_NPCSCENEOCCUPYCHANGEIDLIST_OFFSET UNITYSDK_OFFSET(0xC822350)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC821C50)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC821CD0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_SCENEOCCUPYCHANGEIDLIST_OFFSET UNITYSDK_OFFSET(0xC8229E0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_SCENEOCCUPYDIFFIDLIST_OFFSET UNITYSDK_OFFSET(0xC822CD0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_SCENEOCCUPYDIFFID_OFFSET UNITYSDK_OFFSET(0xC821CB0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_SCENEOCCUPYPRIORITY_OFFSET UNITYSDK_OFFSET(0xC820BB0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_STEPID_OFFSET UNITYSDK_OFFSET(0xC822340)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_TRACKIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xC823B50)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_TRIGGERISESSENTIAL_OFFSET UNITYSDK_OFFSET(0xC820B80)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC823B60)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC821A80)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC821DF0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC822900)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC820BD0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC821080)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC822820)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_ALLOWSHARE_OFFSET UNITYSDK_OFFSET(0xC821CA0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_CANJUMPINOTHERWORLD_OFFSET UNITYSDK_OFFSET(0xC821CC0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xC822370)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_FREEZECONDITION_OFFSET UNITYSDK_OFFSET(0xC820B90)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_IGNOREMARKCOUNT_OFFSET UNITYSDK_OFFSET(0xC823A70)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_ISLOCKNPCSTEP_OFFSET UNITYSDK_OFFSET(0xC823A80)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC822380)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_SCENEOCCUPYDIFFID_OFFSET UNITYSDK_OFFSET(0xC820940)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_SCENEOCCUPYPRIORITY_OFFSET UNITYSDK_OFFSET(0xC823A90)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_STEPID_OFFSET UNITYSDK_OFFSET(0xC823A60)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_TRACKIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xC820BA0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_TRIGGERISESSENTIAL_OFFSET UNITYSDK_OFFSET(0xC823E00)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC823AA0)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0xC820950)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xC822A10)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC821F10)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC822050)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC822330)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcAffairStepServerConfig_TypeDefinitionIndex = 14444;

	class NpcAffairStepServerConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_sceneOccupyChangeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairStepServerConfig_TypeDefinitionIndex)->GetStaticField(0x9800, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcSceneOccupyChangeIdConfig*>** StaticGet__repeated_npcSceneOccupyChangeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcSceneOccupyChangeIdConfig*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairStepServerConfig_TypeDefinitionIndex)->GetStaticField(0x9808, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairStepServerConfig_TypeDefinitionIndex)->GetStaticField(0x9810, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Effect*>** StaticGet__repeated_effects_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Effect*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairStepServerConfig_TypeDefinitionIndex)->GetStaticField(0x9818, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcDiffIdConfig*>** StaticGet__repeated_sceneOccupyDiffIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcDiffIdConfig*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairStepServerConfig_TypeDefinitionIndex)->GetStaticField(0x9820, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcAffairStepConditionServerConfig*>** StaticGet__repeated_conditions_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcAffairStepConditionServerConfig*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairStepServerConfig_TypeDefinitionIndex)->GetStaticField(0x9828, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Effect*>* effects_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* sceneOccupyChangeIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcDiffIdConfig*>* sceneOccupyDiffIdList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcSceneOccupyChangeIdConfig*>* npcSceneOccupyChangeIdList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcAffairStepConditionServerConfig*>* conditions_; // 0x40
		::HYGProtoTool::Condition::ConditionTreeNode* freezeCondition_; // 0x48
		::System::UInt32 sceneOccupyPriority_; // 0x50
		::System::Boolean allowShare_; // 0x54
		::System::Boolean trackImmediately_; // 0x55
		::System::Byte _padding0[0x2];
		::System::UInt32 eventId_; // 0x58
		::System::UInt32 stepId_; // 0x5C
		::System::UInt32 priority_; // 0x60
		::System::Boolean isLockNpcStep_; // 0x64
		::System::Boolean ignoreMarkCount_; // 0x65
		::System::Boolean triggerIsEssential_; // 0x66
		::System::Boolean canJumpInOtherWorld_; // 0x67
		::System::UInt32 sceneOccupyDiffId_; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::NpcAffairStepServerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffairStepServerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::NpcAffairStepServerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcAffairStepServerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneOccupyDiffId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_SCENEOCCUPYDIFFID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_TriggerIsEssential()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_TRIGGERISESSENTIAL_OFFSET))(this);
		}

		::System::Void set_FreezeCondition(::HYGProtoTool::Condition::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConditionTreeNode*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_FREEZECONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TrackImmediately(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_TRACKIMMEDIATELY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneOccupyPriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_SCENEOCCUPYPRIORITY_OFFSET))(this);
		}

		::System::UInt32 get_EventId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_EVENTID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_AllowShare()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_ALLOWSHARE_OFFSET))(this);
		}

		::System::Void set_AllowShare(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_ALLOWSHARE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneOccupyDiffId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_SCENEOCCUPYDIFFID_OFFSET))(this);
		}

		::System::Void set_CanJumpInOtherWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_CANJUMPINOTHERWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Priority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_PRIORITY_OFFSET))(this);
		}

		::HYGProtoTool::NpcAffairStepServerConfig* Clone()
		{
			return ((::HYGProtoTool::NpcAffairStepServerConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_StepId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_STEPID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcSceneOccupyChangeIdConfig*>* get_NpcSceneOccupyChangeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcSceneOccupyChangeIdConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_NPCSCENEOCCUPYCHANGEIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Effect*>* get_Effects()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Effect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_EFFECTS_OFFSET))(this);
		}

		::System::Void set_EventId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_EVENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Priority(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_PRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcAffairStepServerConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcAffairStepServerConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SceneOccupyChangeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_SCENEOCCUPYCHANGEIDLIST_OFFSET))(this);
		}

		::HYGProtoTool::Condition::ConditionTreeNode* get_FreezeCondition()
		{
			return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_FREEZECONDITION_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcAffairStepConditionServerConfig*>* get_Conditions()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcAffairStepConditionServerConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_CONDITIONS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcDiffIdConfig*>* get_SceneOccupyDiffIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcDiffIdConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_SCENEOCCUPYDIFFIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcAffairStepServerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffairStepServerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::NpcAffairStepServerConfig* CreateInstance()
		{
			return ((::HYGProtoTool::NpcAffairStepServerConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_CanJumpInOtherWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_CANJUMPINOTHERWORLD_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::NpcAffairStepServerConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffairStepServerConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_StepId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_STEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IgnoreMarkCount(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_IGNOREMARKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLockNpcStep(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_ISLOCKNPCSTEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneOccupyPriority(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_SCENEOCCUPYPRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_TrackImmediately()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_TRACKIMMEDIATELY_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::NpcAffairStepServerConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcAffairStepServerConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IgnoreMarkCount()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_IGNOREMARKCOUNT_OFFSET))(this);
		}

		::System::Boolean get_IsLockNpcStep()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_GET_ISLOCKNPCSTEP_OFFSET))(this);
		}

		::System::Void set_TriggerIsEssential(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG_SET_TRIGGERISESSENTIAL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
