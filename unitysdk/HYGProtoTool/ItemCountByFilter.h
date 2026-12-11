#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class ItemFilter; }
namespace System { class String; }

#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x670C730)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x670D580)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x670DA70)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0x670CA90)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x670C7E0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x670CDC0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x670D900)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x670CDA0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x670D410)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x670D400)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x670D020)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x670D2E0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x670D110)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x670CBC0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x670C9B0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x670D910)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x670D6F0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x670D4D0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x670D6E0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_SET_FILTER_OFFSET UNITYSDK_OFFSET(0x670D050)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x670D060)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x670CEA0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x670CD00)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x670CA70)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x670CCB0)
#define HYGPROTOTOOL_ITEMCOUNTBYFILTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x670CDB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ItemCountByFilter_TypeDefinitionIndex = 31234;

	class ItemCountByFilter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemCountByFilter_TypeDefinitionIndex)->GetStaticField(0x10FD0, 2);
		}
		::HYGProtoTool::ItemFilter* filter_; // 0x20
		::System::UInt32 count_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::ItemCountByFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCountByFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::ItemCountByFilter* CreateInstance()
		{
			return ((::HYGProtoTool::ItemCountByFilter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::ItemCountByFilter* Clone()
		{
			return ((::HYGProtoTool::ItemCountByFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_GET_COUNT_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::ItemCountByFilter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCountByFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_GET_PARSER_OFFSET))();
		}

		::System::Void set_Filter(::HYGProtoTool::ItemFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ItemCountByFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCountByFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ItemCountByFilter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ItemCountByFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::ItemFilter* get_Filter()
		{
			return ((::HYGProtoTool::ItemFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_GET_FILTER_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::ItemCountByFilter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ItemCountByFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ItemCountByFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemCountByFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCOUNTBYFILTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
