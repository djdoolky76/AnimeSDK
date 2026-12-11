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

#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF9F70)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BFA020)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BF95B0)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_CLONE_OFFSET UNITYSDK_OFFSET(0x7BFA100)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFA620)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BFA770)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BFA560)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF9DB0)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x7BF9CF0)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BF9AE0)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BFA490)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF9B10)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BFA1F0)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF9A00)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF9720)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF9920)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF9D00)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BFA570)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BFA310)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF9860)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BF9F00)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF9E70)
#define HYGPROTOTOOL_FILTERBYRECIPEMATERIAL___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BF9CE0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByRecipeMaterial_TypeDefinitionIndex = 38206;

	class FilterByRecipeMaterial : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterByRecipeMaterial_TypeDefinitionIndex)->GetStaticField(0x10E08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterByRecipeMaterial_TypeDefinitionIndex)->GetStaticField(0x10E10, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FilterByRecipeMaterial* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByRecipeMaterial*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterByRecipeMaterial*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterByRecipeMaterial*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_GET_ITEMIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::FilterByRecipeMaterial* Clone()
		{
			return ((::HYGProtoTool::FilterByRecipeMaterial*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterByRecipeMaterial* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByRecipeMaterial*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterByRecipeMaterial* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterByRecipeMaterial*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterByRecipeMaterial* CreateInstance()
		{
			return ((::HYGProtoTool::FilterByRecipeMaterial*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::FilterByRecipeMaterial*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByRecipeMaterial*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterByRecipeMaterial* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByRecipeMaterial*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYRECIPEMATERIAL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
