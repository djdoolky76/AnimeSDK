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
namespace HYGProtoTool { class ItemChangeContextFilter; }
namespace System { class String; }

#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7127900)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7128540)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x71281B0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x7127280)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7127AB0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7127F60)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7128500)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7128440)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0x7128660)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7128510)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7128670)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71277E0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7127370)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7127D20)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7127120)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7127610)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7128390)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7127730)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x7127DE0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x71279C0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7127560)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x7127460)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71279B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ItemChangeContextFilterList_TypeDefinitionIndex = 35986;

	class ItemChangeContextFilterList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ItemChangeContextFilter*>** StaticGet__repeated_filterList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ItemChangeContextFilter*>**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeContextFilterList_TypeDefinitionIndex)->GetStaticField(0x10FB0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeContextFilterList_TypeDefinitionIndex)->GetStaticField(0x10FB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ItemChangeContextFilter*>* filterList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::ItemChangeContextFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::ItemChangeContextFilterList* Clone()
		{
			return ((::HYGProtoTool::ItemChangeContextFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::ItemChangeContextFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::ItemChangeContextFilterList* CreateInstance()
		{
			return ((::HYGProtoTool::ItemChangeContextFilterList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ItemChangeContextFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::ItemChangeContextFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::ItemChangeContextFilterList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ItemChangeContextFilterList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ItemChangeContextFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ItemChangeContextFilter*>* get_FilterList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ItemChangeContextFilter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_GET_FILTERLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTERLIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
