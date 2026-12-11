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

#define PROTO_SEARCHXHSPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A1EFF0)
#define PROTO_SEARCHXHSPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A1F570)
#define PROTO_SEARCHXHSPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A1EAA0)
#define PROTO_SEARCHXHSPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A1F170)
#define PROTO_SEARCHXHSPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A1FA90)
#define PROTO_SEARCHXHSPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A1F380)
#define PROTO_SEARCHXHSPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A1F740)
#define PROTO_SEARCHXHSPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A1EBF0)
#define PROTO_SEARCHXHSPOSTREQ_GET_FILTERCATEGORYLIST_OFFSET UNITYSDK_OFFSET(0x6A1F4F0)
#define PROTO_SEARCHXHSPOSTREQ_GET_FILTERTAGIDLIST_OFFSET UNITYSDK_OFFSET(0x6A1F6D0)
#define PROTO_SEARCHXHSPOSTREQ_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x6A1F730)
#define PROTO_SEARCHXHSPOSTREQ_GET_PAGE_OFFSET UNITYSDK_OFFSET(0x6A1F6C0)
#define PROTO_SEARCHXHSPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A1F500)
#define PROTO_SEARCHXHSPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A1FA20)
#define PROTO_SEARCHXHSPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A1F000)
#define PROTO_SEARCHXHSPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A1F200)
#define PROTO_SEARCHXHSPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A1F6E0)
#define PROTO_SEARCHXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A1EE50)
#define PROTO_SEARCHXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A1F800)
#define PROTO_SEARCHXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A1EBB0)
#define PROTO_SEARCHXHSPOSTREQ_SET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x6A1ED10)
#define PROTO_SEARCHXHSPOSTREQ_SET_PAGE_OFFSET UNITYSDK_OFFSET(0x6A1F160)
#define PROTO_SEARCHXHSPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A1F130)
#define PROTO_SEARCHXHSPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A1F540)
#define PROTO_SEARCHXHSPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A1ED60)
#define PROTO_SEARCHXHSPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A1F270)
#define PROTO_SEARCHXHSPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A1F750)

namespace Proto
{
	inline static constexpr unsigned int SearchXhsPostReq_TypeDefinitionIndex = 32865;

	class SearchXhsPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_filterCategoryList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SearchXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x19030, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_filterTagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SearchXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x19038, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SearchXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x19040, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* filterCategoryList_; // 0x20
		::System::String* keyword_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* filterTagIdList_; // 0x30
		::System::UInt32 page_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SearchXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SearchXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Keyword(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_SET_KEYWORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Page(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_SET_PAGE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SearchXhsPostReq* Clone()
		{
			return ((::Proto::SearchXhsPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SearchXhsPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SearchXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SearchXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SearchXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FilterCategoryList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_GET_FILTERCATEGORYLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Page()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_GET_PAGE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FilterTagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_GET_FILTERTAGIDLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SearchXhsPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SearchXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_Keyword()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_GET_KEYWORD_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SearchXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SearchXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SearchXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SearchXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SearchXhsPostReq* CreateInstance()
		{
			return ((::Proto::SearchXhsPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
