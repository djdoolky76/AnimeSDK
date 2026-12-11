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
namespace HYGProtoTool { class ItemCountByFilter; }
namespace System { class String; }

#define HYGPROTOTOOL_ITEMCOSTBYFILTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6878DE0)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6879C20)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x6879840)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0x6879F60)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6878E90)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68795C0)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6879F50)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6879B10)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6878D20)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6879270)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x687A280)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68794A0)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6879A20)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6879100)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68792B0)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6879E30)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68793F0)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x687A1D0)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x687A050)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6879D40)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6879B20)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x68791C0)
#define HYGPROTOTOOL_ITEMCOSTBYFILTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68792A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ItemCostByFilter_TypeDefinitionIndex = 31838;

	class ItemCostByFilter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemCostByFilter_TypeDefinitionIndex)->GetStaticField(0x10FC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ItemCountByFilter*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ItemCountByFilter*>**)Il2CppClass::FromTypeDefinitionIndex(ItemCostByFilter_TypeDefinitionIndex)->GetStaticField(0x10FC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ItemCountByFilter*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::ItemCostByFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCostByFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::ItemCostByFilter* CreateInstance()
		{
			return ((::HYGProtoTool::ItemCostByFilter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::ItemCostByFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCostByFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ItemCostByFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCostByFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::ItemCostByFilter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCostByFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ItemCountByFilter*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ItemCountByFilter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_GET_DATALIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ItemCostByFilter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ItemCostByFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::ItemCostByFilter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ItemCostByFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::ItemCostByFilter* Clone()
		{
			return ((::HYGProtoTool::ItemCostByFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOSTBYFILTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
