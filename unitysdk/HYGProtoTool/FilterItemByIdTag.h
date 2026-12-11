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

#define HYGPROTOTOOL_FILTERITEMBYIDTAG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D8D1A0)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D8D0C0)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D8C960)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_CLONE_OFFSET UNITYSDK_OFFSET(0x7D8CED0)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D8C310)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D8C720)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D8D5F0)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D8C250)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D8D440)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_GET_TAGENUMVALUE_OFFSET UNITYSDK_OFFSET(0x7D8D0B0)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D8CC70)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D8C650)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D8CFC0)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D8C520)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D8D250)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D8CB90)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D8C1A0)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D8D390)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D8D470)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D8CAD0)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D8C5E0)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x7D8CE40)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D8C190)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByIdTag_TypeDefinitionIndex = 39114;

	class FilterItemByIdTag : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByIdTag_TypeDefinitionIndex)->GetStaticField(0xB158, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagEnumValue_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByIdTag_TypeDefinitionIndex)->GetStaticField(0xB160, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagEnumValue_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FilterItemByIdTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByIdTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG__CTOR_1_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterItemByIdTag* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByIdTag*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterItemByIdTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByIdTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByIdTag* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByIdTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByIdTag*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByIdTag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::FilterItemByIdTag* Clone()
		{
			return ((::HYGProtoTool::FilterItemByIdTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagEnumValue()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_GET_TAGENUMVALUE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByIdTag*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByIdTag*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByIdTag* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByIdTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
