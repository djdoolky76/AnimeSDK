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

#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BFF680)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BFF830)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BFF3D0)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7BFF6C0)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFF480)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BFF1E0)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BFF820)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BFEF80)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BFF0A0)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BFEF30)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BFEE00)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BFEDF0)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BFF0E0)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFF530)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BFED80)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BFF280)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BFEF40)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BFEDE0)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BFF690)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BFF650)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BFF580)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BFF7E0)
#define PROTO_LLMBAZZARPHOTOCOMMENTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7BFF460)

namespace Proto
{
	inline static constexpr unsigned int LLMBazzarPhotoCommentRsp_TypeDefinitionIndex = 38218;

	class LLMBazzarPhotoCommentRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMBazzarPhotoCommentRsp_TypeDefinitionIndex)->GetStaticField(0x1D970, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LLMBazzarPhotoCommentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::LLMBazzarPhotoCommentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::LLMBazzarPhotoCommentRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LLMBazzarPhotoCommentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::LLMBazzarPhotoCommentRsp* CreateInstance()
		{
			return ((::Proto::LLMBazzarPhotoCommentRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LLMBazzarPhotoCommentRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMBazzarPhotoCommentRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::LLMBazzarPhotoCommentRsp* Clone()
		{
			return ((::Proto::LLMBazzarPhotoCommentRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LLMBazzarPhotoCommentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMBAZZARPHOTOCOMMENTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
