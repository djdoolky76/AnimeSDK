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

#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB93A730)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB93ACC0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_CLEAR_OFFSET UNITYSDK_OFFSET(0xB93A2E0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_CLONE_OFFSET UNITYSDK_OFFSET(0xB937CD0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB938FA0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB93A0A0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_EQUALS_OFFSET UNITYSDK_OFFSET(0xB93A9A0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB93A5D0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xB93A990)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB93A5A0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB93ADA0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB9390F0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB93A870)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB93A450)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB93AF70)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB93ABE0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB93A680)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB93A9B0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_WRITETO_OFFSET UNITYSDK_OFFSET(0xB93AA60)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID__CCTOR_OFFSET UNITYSDK_OFFSET(0xB93B0B0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB93A7E0)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0xB93A530)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB93B170)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int OutfitClothFilter_Types_FilterByItemId_TypeDefinitionIndex = 9488;

	class OutfitClothFilter_Types_FilterByItemId : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OutfitClothFilter_Types_FilterByItemId_TypeDefinitionIndex)->GetStaticField(0xCC28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(OutfitClothFilter_Types_FilterByItemId_TypeDefinitionIndex)->GetStaticField(0xCC30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId* Clone()
		{
			return ((::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_GET_ITEMIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::OutfitClothFilter_Types_FilterByItemId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER_TYPES_FILTERBYITEMID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
