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

#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB84A880)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB84A1E0)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB84AE50)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB849FC0)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB84AA30)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB84A940)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB84A300)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB84A470)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xB84A1D0)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB84B000)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_GET_RANKLIST_OFFSET UNITYSDK_OFFSET(0xB84A2F0)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB84B030)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB84A530)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB84A0B0)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB84A620)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB84ACC0)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB84B200)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB84A3C0)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB84A310)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB84A700)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB84ABD0)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB849F10)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB849E20)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB84A930)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BeachcombByIdExtension_TypeDefinitionIndex = 9094;

	class BeachcombByIdExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rankList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BeachcombByIdExtension_TypeDefinitionIndex)->GetStaticField(0xCA50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BeachcombByIdExtension_TypeDefinitionIndex)->GetStaticField(0xCA58, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BeachcombByIdExtension_TypeDefinitionIndex)->GetStaticField(0xCA60, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rankList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemIdList_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::BeachcombByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BeachcombByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION__CTOR_1_OFFSET))(this);
		}

		::HYGProtoTool::Condition::BeachcombByIdExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::BeachcombByIdExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_GET_ITEMIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RankList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_GET_RANKLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::BeachcombByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::BeachcombByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::BeachcombByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BeachcombByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::BeachcombByIdExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::BeachcombByIdExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::BeachcombByIdExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BeachcombByIdExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::Condition::BeachcombByIdExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::BeachcombByIdExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::BeachcombByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::BeachcombByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
