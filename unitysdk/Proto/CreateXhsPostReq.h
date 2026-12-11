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

#define PROTO_CREATEXHSPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65BA0D0)
#define PROTO_CREATEXHSPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65BA210)
#define PROTO_CREATEXHSPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65BAA20)
#define PROTO_CREATEXHSPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x65BA5D0)
#define PROTO_CREATEXHSPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65BA0E0)
#define PROTO_CREATEXHSPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65BA8D0)
#define PROTO_CREATEXHSPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x65BAB10)
#define PROTO_CREATEXHSPOSTREQ_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x65BAB60)
#define PROTO_CREATEXHSPOSTREQ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x65BA460)
#define PROTO_CREATEXHSPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BA4B0)
#define PROTO_CREATEXHSPOSTREQ_GET_EXTRADATA_OFFSET UNITYSDK_OFFSET(0x65B99D0)
#define PROTO_CREATEXHSPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65BA080)
#define PROTO_CREATEXHSPOSTREQ_GET_PICKEY_OFFSET UNITYSDK_OFFSET(0x65BA8B0)
#define PROTO_CREATEXHSPOSTREQ_GET_TAGIDLIST_OFFSET UNITYSDK_OFFSET(0x65BA8A0)
#define PROTO_CREATEXHSPOSTREQ_GET_TAG_OFFSET UNITYSDK_OFFSET(0x65BAB50)
#define PROTO_CREATEXHSPOSTREQ_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x65BA0C0)
#define PROTO_CREATEXHSPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65B9F90)
#define PROTO_CREATEXHSPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B99E0)
#define PROTO_CREATEXHSPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65BA660)
#define PROTO_CREATEXHSPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B9B10)
#define PROTO_CREATEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B9B60)
#define PROTO_CREATEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65B94C0)
#define PROTO_CREATEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BA470)
#define PROTO_CREATEXHSPOSTREQ_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x65BA8C0)
#define PROTO_CREATEXHSPOSTREQ_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x65B93E0)
#define PROTO_CREATEXHSPOSTREQ_SET_EXTRADATA_OFFSET UNITYSDK_OFFSET(0x65B9F40)
#define PROTO_CREATEXHSPOSTREQ_SET_PICKEY_OFFSET UNITYSDK_OFFSET(0x65B9E50)
#define PROTO_CREATEXHSPOSTREQ_SET_TAG_OFFSET UNITYSDK_OFFSET(0x65B9EF0)
#define PROTO_CREATEXHSPOSTREQ_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x65B9EA0)
#define PROTO_CREATEXHSPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65BA050)
#define PROTO_CREATEXHSPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x65BAB20)
#define PROTO_CREATEXHSPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x65BA7C0)
#define PROTO_CREATEXHSPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65BA6D0)
#define PROTO_CREATEXHSPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x65B9430)

namespace Proto
{
	inline static constexpr unsigned int CreateXhsPostReq_TypeDefinitionIndex = 30458;

	class CreateXhsPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x15460, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CreateXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x15468, 2);
		}
		::System::String* title_; // 0x20
		::System::String* extraData_; // 0x28
		::System::String* tag_; // 0x30
		::System::String* content_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagIdList_; // 0x40
		::System::String* picKey_; // 0x48
		::System::UInt32 category_; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CreateXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_ExtraData()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_GET_EXTRADATA_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CreateXhsPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreateXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CreateXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Tag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_GET_PARSER_OFFSET))();
		}

		::System::String* get_Title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_GET_TITLE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CreateXhsPostReq* CreateInstance()
		{
			return ((::Proto::CreateXhsPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Title(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_SET_TITLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ExtraData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_SET_EXTRADATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_GET_CONTENT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CreateXhsPostReq* Clone()
		{
			return ((::Proto::CreateXhsPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_GET_TAGIDLIST_OFFSET))(this);
		}

		::System::Void set_PicKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_SET_PICKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_PicKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_GET_PICKEY_OFFSET))(this);
		}

		::System::Void set_Category(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CreateXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CreateXhsPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::CreateXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreateXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_Tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_GET_TAG_OFFSET))(this);
		}

		::System::UInt32 get_Category()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_GET_CATEGORY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
