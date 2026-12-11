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

#define PROTO_UPLOADGETDOWNLOADURLREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D968D0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D967F0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D96920)
#define PROTO_UPLOADGETDOWNLOADURLREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D964E0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D96050)
#define PROTO_UPLOADGETDOWNLOADURLREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D95CA0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D95E40)
#define PROTO_UPLOADGETDOWNLOADURLREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D966D0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_GET_FILEKEYLIST_OFFSET UNITYSDK_OFFSET(0x7D963A0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x7D96B90)
#define PROTO_UPLOADGETDOWNLOADURLREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D968E0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D963B0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D95FC0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D95C30)
#define PROTO_UPLOADGETDOWNLOADURLREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D961C0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D95E50)
#define PROTO_UPLOADGETDOWNLOADURLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D96A50)
#define PROTO_UPLOADGETDOWNLOADURLREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D96690)
#define PROTO_UPLOADGETDOWNLOADURLREQ_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x7D95F70)
#define PROTO_UPLOADGETDOWNLOADURLREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D96BA0)
#define PROTO_UPLOADGETDOWNLOADURLREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D968A0)
#define PROTO_UPLOADGETDOWNLOADURLREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D962C0)
#define PROTO_UPLOADGETDOWNLOADURLREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D96210)
#define PROTO_UPLOADGETDOWNLOADURLREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D96570)

namespace Proto
{
	inline static constexpr unsigned int UploadGetDownloadUrlReq_TypeDefinitionIndex = 39143;

	class UploadGetDownloadUrlReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UploadGetDownloadUrlReq_TypeDefinitionIndex)->GetStaticField(0x1D0D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_fileKeyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UploadGetDownloadUrlReq_TypeDefinitionIndex)->GetStaticField(0x1D0D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* fileKeyList_; // 0x20
		::System::String* fileKey_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UploadGetDownloadUrlReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetDownloadUrlReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UploadGetDownloadUrlReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetDownloadUrlReq*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::UploadGetDownloadUrlReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UploadGetDownloadUrlReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::UploadGetDownloadUrlReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetDownloadUrlReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UploadGetDownloadUrlReq* CreateInstance()
		{
			return ((::Proto::UploadGetDownloadUrlReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UploadGetDownloadUrlReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UploadGetDownloadUrlReq*&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_FileKeyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_GET_FILEKEYLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UploadGetDownloadUrlReq* Clone()
		{
			return ((::Proto::UploadGetDownloadUrlReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_GET_FILEKEY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UploadGetDownloadUrlReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UploadGetDownloadUrlReq*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETDOWNLOADURLREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
