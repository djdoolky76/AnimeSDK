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

#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB93B870)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB93BE00)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_CLEAR_OFFSET UNITYSDK_OFFSET(0xB93B420)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_CLONE_OFFSET UNITYSDK_OFFSET(0xB937E00)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB9391C0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB93B1E0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0xB93BAE0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB93B710)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB93B6E0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0xB93BAD0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB93BEE0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB939310)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB93B9B0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB93B590)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB93C0B0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB93BD20)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB93B7C0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB93BAF0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_WRITETO_OFFSET UNITYSDK_OFFSET(0xB93BBA0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG__CCTOR_OFFSET UNITYSDK_OFFSET(0xB93C1F0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB93B920)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xB93B670)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB93C2B0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int OutfitClothFilter_Types_FilterByItemTag_TypeDefinitionIndex = 9490;

	class OutfitClothFilter_Types_FilterByItemTag : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(OutfitClothFilter_Types_FilterByItemTag_TypeDefinitionIndex)->GetStaticField(0xCC40, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OutfitClothFilter_Types_FilterByItemTag_TypeDefinitionIndex)->GetStaticField(0xCC48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag* Clone()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_GET_TAGIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMTAG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
