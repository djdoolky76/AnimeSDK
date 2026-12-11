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

#define HYGPROTOTOOL_FRIENDLYACTCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7260EA0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7260F90)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x7261CF0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x7261830)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7262770)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72613F0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7260F80)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x7260F50)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7261600)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_FRIENDSHIPINCREMENT_OFFSET UNITYSDK_OFFSET(0x7261CE0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x7261B50)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7260E90)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72624C0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0x7261810)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7261980)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7261720)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72612D0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7261FC0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7262510)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72620A0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7262690)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x7260F60)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_FRIENDSHIPINCREMENT_OFFSET UNITYSDK_OFFSET(0x7262680)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_GROUP_OFFSET UNITYSDK_OFFSET(0x7261820)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x7262500)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_TRIGGER_OFFSET UNITYSDK_OFFSET(0x7261FB0)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7261C30)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x7261E30)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x7261B60)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7260E30)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x7260E10)
#define HYGPROTOTOOL_FRIENDLYACTCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7260F70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FriendlyActConfig_TypeDefinitionIndex = 36741;

	class FriendlyActConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendlyActConfig_TypeDefinitionIndex)->GetStaticField(0x181F0, 2);
		}
		::System::UInt32 id_; // 0x20
		::HYGProtoTool::FriendlyActConditionType condition_; // 0x24
		::System::UInt32 group_; // 0x28
		::System::UInt32 friendshipIncrement_; // 0x2C
		::HYGProtoTool::FriendlyActTriggerType trigger_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FriendlyActConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG__CCTOR_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_ID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FriendlyActConditionType get_Condition()
		{
			return ((::HYGProtoTool::FriendlyActConditionType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_CONDITION_OFFSET))(this);
		}

		::System::Void set_Condition(::HYGProtoTool::FriendlyActConditionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActConditionType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FriendlyActConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FriendlyActConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FriendlyActConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::FriendlyActConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::FriendlyActTriggerType get_Trigger()
		{
			return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_TRIGGER_OFFSET))(this);
		}

		::System::Void set_Group(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_GROUP_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FriendlyActConfig* Clone()
		{
			return ((::HYGProtoTool::FriendlyActConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Group()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_GROUP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_FriendshipIncrement()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_FRIENDSHIPINCREMENT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FriendlyActConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Trigger(::HYGProtoTool::FriendlyActTriggerType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActTriggerType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_TRIGGER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FriendlyActConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FriendlyActConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FriendshipIncrement(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_SET_FRIENDSHIPINCREMENT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::FriendlyActConfig* CreateInstance()
		{
			return ((::HYGProtoTool::FriendlyActConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FRIENDLYACTCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
