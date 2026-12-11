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

#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71D82D0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71D8010)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x71D8860)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_CLONE_OFFSET UNITYSDK_OFFSET(0x71D89C0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D84E0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71D7CB0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71D8C80)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D7B00)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71D8790)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71D8AB0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D7E90)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71D7BC0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D86B0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D7F30)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71D80B0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D8430)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71D8380)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x71D8150)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x71D87C0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71D8770)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x71D89A0)
#define HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71D8C90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterNpcByResidenceType_TypeDefinitionIndex = 36438;

	class FilterNpcByResidenceType : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterNpcByResidenceType_TypeDefinitionIndex)->GetStaticField(0x10F40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FilterNpcByResidenceType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByResidenceType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::FilterNpcByResidenceType*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByResidenceType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterNpcByResidenceType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByResidenceType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::FilterNpcByResidenceType* CreateInstance()
		{
			return ((::HYGProtoTool::FilterNpcByResidenceType*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::FilterNpcByResidenceType* Clone()
		{
			return ((::HYGProtoTool::FilterNpcByResidenceType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterNpcByResidenceType*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterNpcByResidenceType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterNpcByResidenceType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterNpcByResidenceType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterNpcByResidenceType* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterNpcByResidenceType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYRESIDENCETYPE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
