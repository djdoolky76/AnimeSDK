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

#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAEF6520)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAEF6BC0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xAEF5EC0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xAEF6E80)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAEF6080)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAEF5DD0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xAEF6300)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAEF6B00)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xAEF6CD0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAEF5DA0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_GET_RANKLIST_OFFSET UNITYSDK_OFFSET(0xAEF70F0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAEF6680)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAEF5CB0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAEF6310)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAEF6220)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAEF6850)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAEF69E0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAEF6CE0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEF65D0)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xAEF6F70)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEF6D90)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAEF6430)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF5C00)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAEF6070)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CookCostIngredientByIdExtension_TypeDefinitionIndex = 660;

	class CookCostIngredientByIdExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CookCostIngredientByIdExtension_TypeDefinitionIndex)->GetStaticField(0xB710, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rankList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CookCostIngredientByIdExtension_TypeDefinitionIndex)->GetStaticField(0xB718, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookCostIngredientByIdExtension_TypeDefinitionIndex)->GetStaticField(0xB720, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rankList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CookCostIngredientByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CookCostIngredientByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::CookCostIngredientByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CookCostIngredientByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CookCostIngredientByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CookCostIngredientByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::CookCostIngredientByIdExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CookCostIngredientByIdExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CookCostIngredientByIdExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CookCostIngredientByIdExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CookCostIngredientByIdExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CookCostIngredientByIdExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CookCostIngredientByIdExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CookCostIngredientByIdExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_GET_ITEMIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::Condition::CookCostIngredientByIdExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CookCostIngredientByIdExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RankList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION_GET_RANKLIST_OFFSET))(this);
		}
	};
}
