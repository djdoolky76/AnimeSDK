#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SquareArea; }
namespace System { class String; }

#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F9FDE0)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FA08A0)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F9FE90)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_CLONE_OFFSET UNITYSDK_OFFSET(0x6FA0AB0)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA0D90)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FA0070)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA0740)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA04B0)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_GET_LOCATEDINSQUARE_OFFSET UNITYSDK_OFFSET(0x6FA0890)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F9FAB0)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FA0750)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA0570)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FA0C60)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA0320)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA01D0)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA0970)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA0400)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_SET_LOCATEDINSQUARE_OFFSET UNITYSDK_OFFSET(0x6FA0F40)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FA0E90)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F9FC60)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F9FBC0)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F9FBA0)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x6F9FAE0)
#define HYGPROTOTOOL_FILTERENTITYBYPOSITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FA0D80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterEntityByPosition_TypeDefinitionIndex = 35130;

	class FilterEntityByPosition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterEntityByPosition_TypeDefinitionIndex)->GetStaticField(0x10E80, 2);
		}
		::Proto::SquareArea* locatedInSquare_; // 0x20

		::System::Void _ctor(::HYGProtoTool::FilterEntityByPosition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterEntityByPosition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterEntityByPosition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterEntityByPosition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterEntityByPosition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterEntityByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterEntityByPosition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SquareArea* get_LocatedInSquare()
		{
			return ((::Proto::SquareArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_GET_LOCATEDINSQUARE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterEntityByPosition* Clone()
		{
			return ((::HYGProtoTool::FilterEntityByPosition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterEntityByPosition* CreateInstance()
		{
			return ((::HYGProtoTool::FilterEntityByPosition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::FilterEntityByPosition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByPosition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_LocatedInSquare(::Proto::SquareArea* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SquareArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYPOSITION_SET_LOCATEDINSQUARE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
