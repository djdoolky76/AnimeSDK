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
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x9FD7CF0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x9FD82A0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x9FD78A0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x9FD7A90)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9FD8800)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x9FD77A0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x9FD8560)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_GET_ALLOWSTATE_OFFSET UNITYSDK_OFFSET(0x9FD83E0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9FD8060)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_GET_ORDERCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x9FD8AB0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x9FD7E50)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x9FD8630)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x9FD7E80)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x9FD76B0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9FD8570)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x9FD74F0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x9FD8AC0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9FD7FB0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9FD7DA0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x9FD8120)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x9FD83F0)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9FD7B80)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x9FD7400)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9FD8C10)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckConstructionOrderExtension_TypeDefinitionIndex = 23581;

	class CheckConstructionOrderExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_allowState_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CheckConstructionOrderExtension_TypeDefinitionIndex)->GetStaticField(0x9608, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CheckConstructionOrderExtension_TypeDefinitionIndex)->GetStaticField(0x9610, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_orderCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CheckConstructionOrderExtension_TypeDefinitionIndex)->GetStaticField(0x9618, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* allowState_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* orderCfgIdList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CheckConstructionOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckConstructionOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CheckConstructionOrderExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckConstructionOrderExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::Condition::CheckConstructionOrderExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CheckConstructionOrderExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::CheckConstructionOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckConstructionOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_AllowState()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_GET_ALLOWSTATE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CheckConstructionOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckConstructionOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CheckConstructionOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CheckConstructionOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CheckConstructionOrderExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CheckConstructionOrderExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::Condition::CheckConstructionOrderExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CheckConstructionOrderExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OrderCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_GET_ORDERCFGIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONORDEREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
