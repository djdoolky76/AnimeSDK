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

#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF5590)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EF6290)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EF52C0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_CLONE_OFFSET UNITYSDK_OFFSET(0x7EF5AA0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF5800)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EF50E0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EF5400)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF5FE0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EF5F90)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EF5DC0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF5A00)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EF5BC0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF5640)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF5CE0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF5720)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF61B0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EF6100)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EF5410)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EF5930)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EF57E0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED__CTOR_OFFSET UNITYSDK_OFFSET(0x7EF57C0)
#define HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EF5FD0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CloseSocialTutorialRecommed_TypeDefinitionIndex = 39661;

	class CloseSocialTutorialRecommed : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CloseSocialTutorialRecommed_TypeDefinitionIndex)->GetStaticField(0x15D98, 2);
		}

		::System::Void _ctor(::HYGProtoTool::CloseSocialTutorialRecommed* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CloseSocialTutorialRecommed*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CloseSocialTutorialRecommed* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CloseSocialTutorialRecommed*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::CloseSocialTutorialRecommed* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CloseSocialTutorialRecommed*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CloseSocialTutorialRecommed*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CloseSocialTutorialRecommed*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::CloseSocialTutorialRecommed* CreateInstance()
		{
			return ((::HYGProtoTool::CloseSocialTutorialRecommed*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::CloseSocialTutorialRecommed* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CloseSocialTutorialRecommed*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::CloseSocialTutorialRecommed* Clone()
		{
			return ((::HYGProtoTool::CloseSocialTutorialRecommed*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::CloseSocialTutorialRecommed*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CloseSocialTutorialRecommed*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CLOSESOCIALTUTORIALRECOMMED_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
