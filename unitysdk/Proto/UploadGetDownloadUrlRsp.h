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
namespace Proto { class UploadDownloadUrlItem; }
namespace System { class String; }

#define PROTO_UPLOADGETDOWNLOADURLRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x634A520)
#define PROTO_UPLOADGETDOWNLOADURLRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63499A0)
#define PROTO_UPLOADGETDOWNLOADURLRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x634A7D0)
#define PROTO_UPLOADGETDOWNLOADURLRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x634A530)
#define PROTO_UPLOADGETDOWNLOADURLRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x634AB80)
#define PROTO_UPLOADGETDOWNLOADURLRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6349E40)
#define PROTO_UPLOADGETDOWNLOADURLRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x634AA50)
#define PROTO_UPLOADGETDOWNLOADURLRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6349B70)
#define PROTO_UPLOADGETDOWNLOADURLRSP_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6349DC0)
#define PROTO_UPLOADGETDOWNLOADURLRSP_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x634AA60)
#define PROTO_UPLOADGETDOWNLOADURLRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x634AED0)
#define PROTO_UPLOADGETDOWNLOADURLRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x634AB70)
#define PROTO_UPLOADGETDOWNLOADURLRSP_GET_URL_OFFSET UNITYSDK_OFFSET(0x634A770)
#define PROTO_UPLOADGETDOWNLOADURLRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x634AAC0)
#define PROTO_UPLOADGETDOWNLOADURLRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6349C90)
#define PROTO_UPLOADGETDOWNLOADURLRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6349DD0)
#define PROTO_UPLOADGETDOWNLOADURLRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x634A780)
#define PROTO_UPLOADGETDOWNLOADURLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x634AD20)
#define PROTO_UPLOADGETDOWNLOADURLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x634A210)
#define PROTO_UPLOADGETDOWNLOADURLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6349B30)
#define PROTO_UPLOADGETDOWNLOADURLRSP_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x634A720)
#define PROTO_UPLOADGETDOWNLOADURLRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6349B20)
#define PROTO_UPLOADGETDOWNLOADURLRSP_SET_URL_OFFSET UNITYSDK_OFFSET(0x634AA70)
#define PROTO_UPLOADGETDOWNLOADURLRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x634AA20)
#define PROTO_UPLOADGETDOWNLOADURLRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x634A4F0)
#define PROTO_UPLOADGETDOWNLOADURLRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x634A0E0)
#define PROTO_UPLOADGETDOWNLOADURLRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x634A5C0)
#define PROTO_UPLOADGETDOWNLOADURLRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x634A940)

namespace Proto
{
	inline static constexpr unsigned int UploadGetDownloadUrlRsp_TypeDefinitionIndex = 29092;

	class UploadGetDownloadUrlRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UploadGetDownloadUrlRsp_TypeDefinitionIndex)->GetStaticField(0x12A10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::UploadDownloadUrlItem*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::UploadDownloadUrlItem*>**)Il2CppClass::FromTypeDefinitionIndex(UploadGetDownloadUrlRsp_TypeDefinitionIndex)->GetStaticField(0x12A18, 2);
		}
		::System::String* fileKey_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UploadDownloadUrlItem*>* itemList_; // 0x28
		::System::String* url_; // 0x30
		::System::Int32 retcode_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UploadGetDownloadUrlRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetDownloadUrlRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UploadGetDownloadUrlRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetDownloadUrlRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UploadGetDownloadUrlRsp* Clone()
		{
			return ((::Proto::UploadGetDownloadUrlRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Url()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_GET_URL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UploadGetDownloadUrlRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UploadGetDownloadUrlRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::UploadGetDownloadUrlRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetDownloadUrlRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UploadGetDownloadUrlRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UploadGetDownloadUrlRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UploadDownloadUrlItem*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::UploadDownloadUrlItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_GET_ITEMLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Url(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_SET_URL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::UploadGetDownloadUrlRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetDownloadUrlRsp*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::UploadGetDownloadUrlRsp* CreateInstance()
		{
			return ((::Proto::UploadGetDownloadUrlRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLRSP_GET_PARSER_OFFSET))();
		}
	};
}
