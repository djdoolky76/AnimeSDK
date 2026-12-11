#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ActivityType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAEF0080)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAEF0250)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xAEEF710)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xAEF0490)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAEEFDD0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAEEF520)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xAEF06A0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_GET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0xAEEF910)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAEEF850)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAEF03A0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAEEF9D0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAEEF920)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAEF0130)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAEEF2D0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAEEF410)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAEEFC90)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAEF05C0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_SET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0xAEEFBA0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEF03E0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xAEEFF00)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEEFBC0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAEEF3F0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEF3B0)
#define HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEEFBB0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ActivityTypeOpenedExtension_TypeDefinitionIndex = 641;

	class ActivityTypeOpenedExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityTypeOpenedExtension_TypeDefinitionIndex)->GetStaticField(0xB7E0, 2);
		}
		::HYGProtoTool::ActivityType activityType_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::ActivityTypeOpenedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ActivityTypeOpenedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ActivityTypeOpenedExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ActivityTypeOpenedExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ActivityTypeOpenedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ActivityTypeOpenedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::ActivityType get_ActivityType()
		{
			return ((::HYGProtoTool::ActivityType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_GET_ACTIVITYTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::ActivityTypeOpenedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ActivityTypeOpenedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ActivityType(::HYGProtoTool::ActivityType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ActivityType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_SET_ACTIVITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::ActivityTypeOpenedExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ActivityTypeOpenedExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ActivityTypeOpenedExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ActivityTypeOpenedExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::ActivityTypeOpenedExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::ActivityTypeOpenedExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ActivityTypeOpenedExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ActivityTypeOpenedExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ACTIVITYTYPEOPENEDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
