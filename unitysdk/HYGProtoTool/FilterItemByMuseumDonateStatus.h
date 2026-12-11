#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E06F00)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E07D70)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E074A0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_CLONE_OFFSET UNITYSDK_OFFSET(0x7E07EC0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E072C0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E07710)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E07060)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E07AC0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_GET_ISDONATED_OFFSET UNITYSDK_OFFSET(0x7E07B80)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E075D0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E078F0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E07210)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E07B90)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E073C0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E07600)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E070D0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E07E10)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_SET_ISDONATED_OFFSET UNITYSDK_OFFSET(0x7E07D60)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E07CB0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E06D80)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E06FC0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E070B0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0x7E07070)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E06FB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByMuseumDonateStatus_TypeDefinitionIndex = 39400;

	class FilterItemByMuseumDonateStatus : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByMuseumDonateStatus_TypeDefinitionIndex)->GetStaticField(0x10EB8, 2);
		}
		::System::Boolean isDonated_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FilterItemByMuseumDonateStatus* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumDonateStatus*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByMuseumDonateStatus* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumDonateStatus*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterItemByMuseumDonateStatus* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumDonateStatus*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::FilterItemByMuseumDonateStatus* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByMuseumDonateStatus*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByMuseumDonateStatus* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumDonateStatus*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByMuseumDonateStatus*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByMuseumDonateStatus*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsDonated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_GET_ISDONATED_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByMuseumDonateStatus*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumDonateStatus*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsDonated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_SET_ISDONATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterItemByMuseumDonateStatus* Clone()
		{
			return ((::HYGProtoTool::FilterItemByMuseumDonateStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMDONATESTATUS_CLONE_OFFSET))(this);
		}
	};
}
