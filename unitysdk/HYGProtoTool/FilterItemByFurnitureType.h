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

#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC3DD0)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DC4680)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DC38E0)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_CLONE_OFFSET UNITYSDK_OFFSET(0x6DC4450)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC34E0)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DC4130)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC4000)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC3420)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DC3C20)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_GET_TYPELIST_OFFSET UNITYSDK_OFFSET(0x6DC3E90)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DC3EA0)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC3A50)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DC4010)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC3630)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC4540)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC4370)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC3830)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DC3780)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DC3C50)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC4760)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DC3710)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC3F70)
#define HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DC3E80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByFurnitureType_TypeDefinitionIndex = 26998;

	class FilterItemByFurnitureType : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_typeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByFurnitureType_TypeDefinitionIndex)->GetStaticField(0x10E98, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByFurnitureType_TypeDefinitionIndex)->GetStaticField(0x10EA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* typeList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::FilterItemByFurnitureType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByFurnitureType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::FilterItemByFurnitureType* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByFurnitureType*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_GET_TYPELIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterItemByFurnitureType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByFurnitureType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByFurnitureType*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByFurnitureType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByFurnitureType* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByFurnitureType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByFurnitureType*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByFurnitureType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterItemByFurnitureType* Clone()
		{
			return ((::HYGProtoTool::FilterItemByFurnitureType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByFurnitureType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByFurnitureType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYFURNITURETYPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
