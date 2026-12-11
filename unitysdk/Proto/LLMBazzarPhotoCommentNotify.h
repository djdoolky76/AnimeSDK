#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74E5070)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74E5600)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x74E4F50)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x74E5370)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74E5230)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74E5ED0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x74E5090)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_COMMENT_OFFSET UNITYSDK_OFFSET(0x74E50F0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x74E5080)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E5100)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x74E4F40)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_JOINED_OFFSET UNITYSDK_OFFSET(0x74E55E0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x74E55F0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74E5000)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74E5890)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74E57E0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74E5430)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74E52F0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74E5FB0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74E5A40)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E5A00)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_COMMENT_OFFSET UNITYSDK_OFFSET(0x74E5840)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x74E5220)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x74E50A0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_JOINED_OFFSET UNITYSDK_OFFSET(0x74E5EC0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x74E59C0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74E59D0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x74E5040)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x74E5DF0)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74E5570)
#define PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x74E5340)

namespace Proto
{
	inline static constexpr unsigned int LLMBazzarPhotoCommentNotify_TypeDefinitionIndex = 37826;

	class LLMBazzarPhotoCommentNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMBazzarPhotoCommentNotify_TypeDefinitionIndex)->GetStaticField(0x1D958, 2);
		}
		::System::String* comment_; // 0x20
		::System::String* fileKey_; // 0x28
		::System::UInt64 decisionId_; // 0x30
		::System::UInt32 npcId_; // 0x38
		::System::Boolean joined_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LLMBazzarPhotoCommentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_DECISIONID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LLMBazzarPhotoCommentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Comment()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_COMMENT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::LLMBazzarPhotoCommentNotify* CreateInstance()
		{
			return ((::Proto::LLMBazzarPhotoCommentNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LLMBazzarPhotoCommentNotify* Clone()
		{
			return ((::Proto::LLMBazzarPhotoCommentNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean get_Joined()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_JOINED_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_GET_NPCID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LLMBazzarPhotoCommentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMBazzarPhotoCommentNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMBazzarPhotoCommentNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Joined(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_JOINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::LLMBazzarPhotoCommentNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Comment(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_SET_COMMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::LLMBazzarPhotoCommentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
