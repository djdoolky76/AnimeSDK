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
namespace Proto { class InViewAvatar; }
namespace System { class String; }

#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x807B490)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x807BAA0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x807B1E0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x807B9C0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x807BD10)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x807AF40)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x807A9A0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_AVATARS_OFFSET UNITYSDK_OFFSET(0x807BFF0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x807A990)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x807B4E0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_DOWNLOADURL_OFFSET UNITYSDK_OFFSET(0x807B350)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x807C000)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x807A9B0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x807AC40)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x807C010)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x807BEC0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x807AED0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x807BA50)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x807A9C0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x807B630)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x807B4A0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x807AC30)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_SET_DOWNLOADURL_OFFSET UNITYSDK_OFFSET(0x807ABE0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x807AB90)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x807BEB0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x807BCE0)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x807B600)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x807B360)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x807AD60)
#define PROTO_LLMBAZZARPHOTOCOMMENTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x807AC80)

namespace Proto
{
	inline static constexpr unsigned int LLMBazzarPhotoCommentReq_TypeDefinitionIndex = 40565;

	class LLMBazzarPhotoCommentReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::InViewAvatar*>** StaticGet__repeated_avatars_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::InViewAvatar*>**)Il2CppClass::FromTypeDefinitionIndex(LLMBazzarPhotoCommentReq_TypeDefinitionIndex)->GetStaticField(0x1D960, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMBazzarPhotoCommentReq_TypeDefinitionIndex)->GetStaticField(0x1D968, 2);
		}
		::System::String* downloadUrl_; // 0x20
		::System::String* fileKey_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::InViewAvatar*>* avatars_; // 0x30
		::System::UInt32 npcId_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 decisionId_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LLMBazzarPhotoCommentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentReq*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ__CCTOR_OFFSET))();
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_DECISIONID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LLMBazzarPhotoCommentReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentReq*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_NPCID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::LLMBazzarPhotoCommentReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* get_DownloadUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_DOWNLOADURL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LLMBazzarPhotoCommentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentReq*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DownloadUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_SET_DOWNLOADURL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LLMBazzarPhotoCommentReq* Clone()
		{
			return ((::Proto::LLMBazzarPhotoCommentReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMBazzarPhotoCommentReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMBazzarPhotoCommentReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::LLMBazzarPhotoCommentReq* CreateInstance()
		{
			return ((::Proto::LLMBazzarPhotoCommentReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::InViewAvatar*>* get_Avatars()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::InViewAvatar*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_AVATARS_OFFSET))(this);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::LLMBazzarPhotoCommentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentReq*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
