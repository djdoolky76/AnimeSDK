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

#define PROTO_SHAREPHOTOREVIEWREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8191F90)
#define PROTO_SHAREPHOTOREVIEWREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81920E0)
#define PROTO_SHAREPHOTOREVIEWREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8191600)
#define PROTO_SHAREPHOTOREVIEWREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8191790)
#define PROTO_SHAREPHOTOREVIEWREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8191D60)
#define PROTO_SHAREPHOTOREVIEWREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8191AF0)
#define PROTO_SHAREPHOTOREVIEWREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8191FA0)
#define PROTO_SHAREPHOTOREVIEWREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81922E0)
#define PROTO_SHAREPHOTOREVIEWREQ_GET_FILEKEYLIST_OFFSET UNITYSDK_OFFSET(0x8192400)
#define PROTO_SHAREPHOTOREVIEWREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8192260)
#define PROTO_SHAREPHOTOREVIEWREQ_GET_PHOTOIDLIST_OFFSET UNITYSDK_OFFSET(0x8191560)
#define PROTO_SHAREPHOTOREVIEWREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8191FB0)
#define PROTO_SHAREPHOTOREVIEWREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8191CE0)
#define PROTO_SHAREPHOTOREVIEWREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8191820)
#define PROTO_SHAREPHOTOREVIEWREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8191F10)
#define PROTO_SHAREPHOTOREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8192410)
#define PROTO_SHAREPHOTOREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8191570)
#define PROTO_SHAREPHOTOREVIEWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81922A0)
#define PROTO_SHAREPHOTOREVIEWREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8191760)
#define PROTO_SHAREPHOTOREVIEWREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8191F60)
#define PROTO_SHAREPHOTOREVIEWREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8192170)
#define PROTO_SHAREPHOTOREVIEWREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8191A00)
#define PROTO_SHAREPHOTOREVIEWREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8191890)

namespace Proto
{
	inline static constexpr unsigned int SharePhotoReviewReq_TypeDefinitionIndex = 28024;

	class SharePhotoReviewReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SharePhotoReviewReq_TypeDefinitionIndex)->GetStaticField(0x1D728, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_fileKeyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SharePhotoReviewReq_TypeDefinitionIndex)->GetStaticField(0x1D730, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_photoIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(SharePhotoReviewReq_TypeDefinitionIndex)->GetStaticField(0x1D738, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* fileKeyList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* photoIdList_; // 0x28

		::System::Void _ctor(::Proto::SharePhotoReviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SharePhotoReviewReq*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_PhotoIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_GET_PHOTOIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SharePhotoReviewReq* Clone()
		{
			return ((::Proto::SharePhotoReviewReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SharePhotoReviewReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SharePhotoReviewReq*&))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::SharePhotoReviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SharePhotoReviewReq*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SharePhotoReviewReq* CreateInstance()
		{
			return ((::Proto::SharePhotoReviewReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SharePhotoReviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SharePhotoReviewReq*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SharePhotoReviewReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SharePhotoReviewReq*&))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SharePhotoReviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SharePhotoReviewReq*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_FileKeyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_GET_FILEKEYLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
