#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FriendBestieMomentComment; }
namespace System { class String; }

#define PROTO_FRIENDADDMOMENTCOMMENTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FE8500)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FE8920)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FE8340)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FE8A10)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FE8C00)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FE8CB0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FE86D0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_GET_COMMENT_OFFSET UNITYSDK_OFFSET(0x7FE8490)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FE8800)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FE8510)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FE8480)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FE8F90)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FE8EC0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FE8AA0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FE82F0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FE86E0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FE8550)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FE87C0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_SET_COMMENT_OFFSET UNITYSDK_OFFSET(0x7FE90C0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FE8EB0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FE84A0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FE84D0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FE90D0)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FE8B10)
#define PROTO_FRIENDADDMOMENTCOMMENTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FE89F0)

namespace Proto
{
	inline static constexpr unsigned int FriendAddMomentCommentRsp_TypeDefinitionIndex = 40269;

	class FriendAddMomentCommentRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendAddMomentCommentRsp_TypeDefinitionIndex)->GetStaticField(0x203E0, 2);
		}
		::Proto::FriendBestieMomentComment* comment_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendAddMomentCommentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddMomentCommentRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FriendAddMomentCommentRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendAddMomentCommentRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::FriendBestieMomentComment* get_Comment()
		{
			return ((::Proto::FriendBestieMomentComment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_GET_COMMENT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FriendAddMomentCommentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendAddMomentCommentRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendAddMomentCommentRsp* Clone()
		{
			return ((::Proto::FriendAddMomentCommentRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::FriendAddMomentCommentRsp* CreateInstance()
		{
			return ((::Proto::FriendAddMomentCommentRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FriendAddMomentCommentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddMomentCommentRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::FriendAddMomentCommentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddMomentCommentRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FriendAddMomentCommentRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddMomentCommentRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Comment(::Proto::FriendBestieMomentComment* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentComment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTRSP_SET_COMMENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
