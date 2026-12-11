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
namespace HYGProtoTool { class PersonalSpawnRule; }
namespace System { class String; }

#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F73600)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F73C80)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F73040)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0x7F725A0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F71AD0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F72DC0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F73920)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_GET_CONDITIONLIST_OFFSET UNITYSDK_OFFSET(0x7F73910)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F73440)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F73400)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F73DA0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F71CD0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F737F0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F73250)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F73F70)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F73B60)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F73520)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F73930)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F739E0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F740D0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F736B0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x7F73330)
#define HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F74200)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PersonalSpawnRule_Types_AndCondition_TypeDefinitionIndex = 39967;

	class PersonalSpawnRule_Types_AndCondition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::PersonalSpawnRule*>** StaticGet__repeated_conditionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::PersonalSpawnRule*>**)Il2CppClass::FromTypeDefinitionIndex(PersonalSpawnRule_Types_AndCondition_TypeDefinitionIndex)->GetStaticField(0x13238, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PersonalSpawnRule_Types_AndCondition_TypeDefinitionIndex)->GetStaticField(0x13240, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::PersonalSpawnRule*>* conditionList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::PersonalSpawnRule_Types_AndCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::PersonalSpawnRule_Types_AndCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::PersonalSpawnRule_Types_AndCondition* CreateInstance()
		{
			return ((::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::PersonalSpawnRule_Types_AndCondition* Clone()
		{
			return ((::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::PersonalSpawnRule*>* get_ConditionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::PersonalSpawnRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_GET_CONDITIONLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::PersonalSpawnRule_Types_AndCondition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::PersonalSpawnRule_Types_AndCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnRule_Types_AndCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE_TYPES_ANDCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
