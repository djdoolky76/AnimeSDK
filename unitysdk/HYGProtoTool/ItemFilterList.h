#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/CountStrategy.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemFilter; }
namespace System { class String; }

#define HYGPROTOTOOL_ITEMFILTERLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD2C70)
#define HYGPROTOTOOL_ITEMFILTERLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FD2EC0)
#define HYGPROTOTOOL_ITEMFILTERLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FD2740)
#define HYGPROTOTOOL_ITEMFILTERLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x7FD33E0)
#define HYGPROTOTOOL_ITEMFILTERLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FD21C0)
#define HYGPROTOTOOL_ITEMFILTERLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FD3080)
#define HYGPROTOTOOL_ITEMFILTERLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FD1C00)
#define HYGPROTOTOOL_ITEMFILTERLIST_GET_COUNTSTRATEGY_OFFSET UNITYSDK_OFFSET(0x7FD1FC0)
#define HYGPROTOTOOL_ITEMFILTERLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FD2500)
#define HYGPROTOTOOL_ITEMFILTERLIST_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0x7FD1FB0)
#define HYGPROTOTOOL_ITEMFILTERLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FD2190)
#define HYGPROTOTOOL_ITEMFILTERLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FD2920)
#define HYGPROTOTOOL_ITEMFILTERLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD1C10)
#define HYGPROTOTOOL_ITEMFILTERLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FD32F0)
#define HYGPROTOTOOL_ITEMFILTERLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FD2430)
#define HYGPROTOTOOL_ITEMFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD25C0)
#define HYGPROTOTOOL_ITEMFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD1FD0)
#define HYGPROTOTOOL_ITEMFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FD2A40)
#define HYGPROTOTOOL_ITEMFILTERLIST_SET_COUNTSTRATEGY_OFFSET UNITYSDK_OFFSET(0x7FD1FA0)
#define HYGPROTOTOOL_ITEMFILTERLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FD2D20)
#define HYGPROTOTOOL_ITEMFILTERLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FD2AF0)
#define HYGPROTOTOOL_ITEMFILTERLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FD2DD0)
#define HYGPROTOTOOL_ITEMFILTERLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FD1EF0)
#define HYGPROTOTOOL_ITEMFILTERLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD1DE0)
#define HYGPROTOTOOL_ITEMFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FD24F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ItemFilterList_TypeDefinitionIndex = 40211;

	class ItemFilterList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ItemFilter*>** StaticGet__repeated_filterList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ItemFilter*>**)Il2CppClass::FromTypeDefinitionIndex(ItemFilterList_TypeDefinitionIndex)->GetStaticField(0x10FE0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemFilterList_TypeDefinitionIndex)->GetStaticField(0x10FE8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ItemFilter*>* filterList_; // 0x20
		::HYGProtoTool::CountStrategy countStrategy_; // 0x28

		::System::Void _ctor(::HYGProtoTool::ItemFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::ItemFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CountStrategy(::HYGProtoTool::CountStrategy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CountStrategy))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_SET_COUNTSTRATEGY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ItemFilter*>* get_FilterList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ItemFilter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_GET_FILTERLIST_OFFSET))(this);
		}

		::HYGProtoTool::CountStrategy get_CountStrategy()
		{
			return ((::HYGProtoTool::CountStrategy(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_GET_COUNTSTRATEGY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::ItemFilterList* CreateInstance()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ItemFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ItemFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ItemFilterList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ItemFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::ItemFilterList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::ItemFilterList* Clone()
		{
			return ((::HYGProtoTool::ItemFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMFILTERLIST_CLONE_OFFSET))(this);
		}
	};
}
