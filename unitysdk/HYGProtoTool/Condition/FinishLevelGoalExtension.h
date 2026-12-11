#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB1E5580)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB1E5AF0)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB1E58A0)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB1E5C60)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB1E5200)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB1E56B0)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB1E5EA0)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB1E4EC0)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_GET_LEVELGOALID_OFFSET UNITYSDK_OFFSET(0xB1E6100)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB1E5630)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB1E5150)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB1E4F80)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB1E5D70)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB1E5300)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB1E59E0)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB1E5EB0)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB1E4E10)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_SET_LEVELGOALID_OFFSET UNITYSDK_OFFSET(0xB1E5E90)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB1E6050)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB1E5400)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB1E6110)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB1E53E0)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E5660)
#define HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB1E6040)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishLevelGoalExtension_TypeDefinitionIndex = 6652;

	class FinishLevelGoalExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishLevelGoalExtension_TypeDefinitionIndex)->GetStaticField(0xBC40, 2);
		}
		::System::UInt64 levelGoalId_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::FinishLevelGoalExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishLevelGoalExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::FinishLevelGoalExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishLevelGoalExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::FinishLevelGoalExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FinishLevelGoalExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FinishLevelGoalExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishLevelGoalExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::Condition::FinishLevelGoalExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FinishLevelGoalExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void set_LevelGoalId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_SET_LEVELGOALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FinishLevelGoalExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FinishLevelGoalExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FinishLevelGoalExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishLevelGoalExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_LevelGoalId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_GET_LEVELGOALID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FinishLevelGoalExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FinishLevelGoalExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHLEVELGOALEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
