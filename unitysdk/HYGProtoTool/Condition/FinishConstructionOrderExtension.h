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

#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB135870)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB136920)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB135F50)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB136830)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB136600)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB135C30)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB135600)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB136280)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_GET_ORDERCFGIDLIST_OFFSET UNITYSDK_OFFSET(0xB135610)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB136520)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB136340)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB135620)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB135B10)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB135E70)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB135920)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB136750)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB136550)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB135A60)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB1356F0)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB1361C0)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB136130)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB1360C0)
#define HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB136510)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishConstructionOrderExtension_TypeDefinitionIndex = 6440;

	class FinishConstructionOrderExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_orderCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FinishConstructionOrderExtension_TypeDefinitionIndex)->GetStaticField(0xBB68, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishConstructionOrderExtension_TypeDefinitionIndex)->GetStaticField(0xBB70, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* orderCfgIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::FinishConstructionOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishConstructionOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FinishConstructionOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FinishConstructionOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OrderCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_GET_ORDERCFGIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::FinishConstructionOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishConstructionOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FinishConstructionOrderExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishConstructionOrderExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FinishConstructionOrderExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FinishConstructionOrderExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FinishConstructionOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishConstructionOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::FinishConstructionOrderExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FinishConstructionOrderExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::FinishConstructionOrderExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FinishConstructionOrderExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHCONSTRUCTIONORDEREXTENSION_CALCULATESIZE_OFFSET))(this);
		}
	};
}
