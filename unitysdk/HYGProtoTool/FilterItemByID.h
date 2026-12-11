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

#define HYGPROTOTOOL_FILTERITEMBYID_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7136170)
#define HYGPROTOTOOL_FILTERITEMBYID_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7135E40)
#define HYGPROTOTOOL_FILTERITEMBYID_CLEAR_OFFSET UNITYSDK_OFFSET(0x7136C90)
#define HYGPROTOTOOL_FILTERITEMBYID_CLONE_OFFSET UNITYSDK_OFFSET(0x71363B0)
#define HYGPROTOTOOL_FILTERITEMBYID_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7135B00)
#define HYGPROTOTOOL_FILTERITEMBYID_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71367F0)
#define HYGPROTOTOOL_FILTERITEMBYID_EQUALS_OFFSET UNITYSDK_OFFSET(0x71363A0)
#define HYGPROTOTOOL_FILTERITEMBYID_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71362D0)
#define HYGPROTOTOOL_FILTERITEMBYID_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x7136A30)
#define HYGPROTOTOOL_FILTERITEMBYID_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7135AD0)
#define HYGPROTOTOOL_FILTERITEMBYID_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7136620)
#define HYGPROTOTOOL_FILTERITEMBYID_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7135F20)
#define HYGPROTOTOOL_FILTERITEMBYID_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71364A0)
#define HYGPROTOTOOL_FILTERITEMBYID_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7135D10)
#define HYGPROTOTOOL_FILTERITEMBYID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7136E00)
#define HYGPROTOTOOL_FILTERITEMBYID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7136BB0)
#define HYGPROTOTOOL_FILTERITEMBYID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7136220)
#define HYGPROTOTOOL_FILTERITEMBYID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7136B00)
#define HYGPROTOTOOL_FILTERITEMBYID_WRITETO_OFFSET UNITYSDK_OFFSET(0x7135FF0)
#define HYGPROTOTOOL_FILTERITEMBYID__CCTOR_OFFSET UNITYSDK_OFFSET(0x7136A40)
#define HYGPROTOTOOL_FILTERITEMBYID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7136590)
#define HYGPROTOTOOL_FILTERITEMBYID__CTOR_OFFSET UNITYSDK_OFFSET(0x7135DD0)
#define HYGPROTOTOOL_FILTERITEMBYID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7136390)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByID_TypeDefinitionIndex = 36015;

	class FilterItemByID : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByID_TypeDefinitionIndex)->GetStaticField(0x10EA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByID_TypeDefinitionIndex)->GetStaticField(0x10EB0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterItemByID* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::FilterItemByID* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterItemByID* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByID* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::FilterItemByID* Clone()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByID*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByID*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByID*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_GET_ITEMIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByID* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYID_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
