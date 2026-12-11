#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActConditionType.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6708C20)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6707820)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6707540)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6708950)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6707D70)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6707330)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6708CE0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x67080D0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6707FB0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x6707C80)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6708940)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_ISFIRSTTIME_OFFSET UNITYSDK_OFFSET(0x6707B80)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6707B90)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_PRIORITYWHENTRIGGERED_OFFSET UNITYSDK_OFFSET(0x6708810)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0x6708CF0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67085C0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6707160)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6708820)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6707C90)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6707680)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67080E0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67086C0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x6708CD0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_GROUP_OFFSET UNITYSDK_OFFSET(0x6707ED0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x6707EC0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_ISFIRSTTIME_OFFSET UNITYSDK_OFFSET(0x6708D10)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_PRIORITYWHENTRIGGERED_OFFSET UNITYSDK_OFFSET(0x6708800)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_TRIGGER_OFFSET UNITYSDK_OFFSET(0x6707810)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6707BD0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6708AA0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6707EE0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67087A0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6707EA0)
#define HYGPROTOTOOL_SHAREDMOMENTCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6708D00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SharedMomentConfig_TypeDefinitionIndex = 31221;

	class SharedMomentConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SharedMomentConfig_TypeDefinitionIndex)->GetStaticField(0x16510, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 group_; // 0x24
		::HYGProtoTool::FriendlyActTriggerType trigger_; // 0x28
		::HYGProtoTool::FriendlyActConditionType condition_; // 0x2C
		::System::Boolean isFirstTime_; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 priorityWhenTriggered_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SharedMomentConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SharedMomentConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SharedMomentConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SharedMomentConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Trigger(::HYGProtoTool::FriendlyActTriggerType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActTriggerType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_TRIGGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsFirstTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_ISFIRSTTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Group()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_GROUP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SharedMomentConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SharedMomentConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::SharedMomentConfig* CreateInstance()
		{
			return ((::HYGProtoTool::SharedMomentConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Group(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_GROUP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::FriendlyActConditionType get_Condition()
		{
			return ((::HYGProtoTool::FriendlyActConditionType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_CONDITION_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SharedMomentConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SharedMomentConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PriorityWhenTriggered(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_PRIORITYWHENTRIGGERED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_PriorityWhenTriggered()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_PRIORITYWHENTRIGGERED_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SharedMomentConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SharedMomentConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_ID_OFFSET))(this);
		}

		::HYGProtoTool::SharedMomentConfig* Clone()
		{
			return ((::HYGProtoTool::SharedMomentConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Condition(::HYGProtoTool::FriendlyActConditionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActConditionType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SharedMomentConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SharedMomentConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::FriendlyActTriggerType get_Trigger()
		{
			return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_GET_TRIGGER_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsFirstTime(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTCONFIG_SET_ISFIRSTTIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
