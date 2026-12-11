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

#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x660E130)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x660D8E0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x660D770)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_CLONE_OFFSET UNITYSDK_OFFSET(0x660E380)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x660DF00)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x660D530)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x660E370)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x660D9C0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x660E740)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_GET_TYPELIST_OFFSET UNITYSDK_OFFSET(0x660E360)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x660E670)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x660DB30)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x660E470)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x660E050)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x660DD00)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x660E590)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x660DE50)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x660DA80)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x660E1E0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x660D370)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x660D4C0)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x660D430)
#define HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x660DE40)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByMuseumType_TypeDefinitionIndex = 30681;

	class FilterItemByMuseumType : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_typeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByMuseumType_TypeDefinitionIndex)->GetStaticField(0x10EC0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByMuseumType_TypeDefinitionIndex)->GetStaticField(0x10EC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* typeList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::FilterItemByMuseumType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByMuseumType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterItemByMuseumType* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByMuseumType*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_GET_TYPELIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByMuseumType* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::FilterItemByMuseumType* Clone()
		{
			return ((::HYGProtoTool::FilterItemByMuseumType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByMuseumType*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterItemByMuseumType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByMuseumType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByMuseumType*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByMuseumType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYMUSEUMTYPE_GET_PARSER_OFFSET))();
		}
	};
}
