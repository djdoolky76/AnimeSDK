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
namespace System { class String; }

#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x672C7E0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x672CDB0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x672C320)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_CLONE_OFFSET UNITYSDK_OFFSET(0x672B5C0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x672A600)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x672C0E0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x672CA50)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x672C620)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_GET_FINISHTASKIDLIST_OFFSET UNITYSDK_OFFSET(0x672CA40)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x672C5E0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x672CEB0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x672A780)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x672C920)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x672C490)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x672D080)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x672CC90)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x672C700)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x672CA60)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x672CB10)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x672D1E0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x672C890)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x672C570)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x672D2C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PersonalSpawnCondition_Types_FinishTask_TypeDefinitionIndex = 31304;

	class PersonalSpawnCondition_Types_FinishTask : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_finishTaskIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PersonalSpawnCondition_Types_FinishTask_TypeDefinitionIndex)->GetStaticField(0x13210, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PersonalSpawnCondition_Types_FinishTask_TypeDefinitionIndex)->GetStaticField(0x13218, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* finishTaskIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask* CreateInstance()
		{
			return ((::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask* Clone()
		{
			return ((::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FinishTaskIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_GET_FINISHTASKIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::PersonalSpawnCondition_Types_FinishTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
