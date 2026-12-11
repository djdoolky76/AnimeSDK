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

#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8E846F0)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8E85450)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8E84C00)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8E847A0)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8E85530)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8E85210)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8E84BF0)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8E84A80)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8E85800)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_GET_REASONLIST_OFFSET UNITYSDK_OFFSET(0x8E85830)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8E859C0)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8E84D70)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8E84890)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8E85740)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8E85020)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8E84F40)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8E84B40)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8E85160)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8E85840)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8E85A90)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8E84A10)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8E84980)
#define HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8E85B50)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ConsumeStaminaExtension_TypeDefinitionIndex = 21632;

	class ConsumeStaminaExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_reasonList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ConsumeStaminaExtension_TypeDefinitionIndex)->GetStaticField(0x7E20, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConsumeStaminaExtension_TypeDefinitionIndex)->GetStaticField(0x7E28, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* reasonList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::ConsumeStaminaExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConsumeStaminaExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::ConsumeStaminaExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::ConsumeStaminaExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ConsumeStaminaExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ConsumeStaminaExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ConsumeStaminaExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConsumeStaminaExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::ConsumeStaminaExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ConsumeStaminaExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReasonList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_GET_REASONLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::ConsumeStaminaExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConsumeStaminaExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ConsumeStaminaExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ConsumeStaminaExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ConsumeStaminaExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ConsumeStaminaExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONSUMESTAMINAEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
