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

#define PROTO_FOLLOWXHSUSERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E3CB10)
#define PROTO_FOLLOWXHSUSERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E3C940)
#define PROTO_FOLLOWXHSUSERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E3CB20)
#define PROTO_FOLLOWXHSUSERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E3C790)
#define PROTO_FOLLOWXHSUSERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3C890)
#define PROTO_FOLLOWXHSUSERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E3C6C0)
#define PROTO_FOLLOWXHSUSERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E3C780)
#define PROTO_FOLLOWXHSUSERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E3C480)
#define PROTO_FOLLOWXHSUSERRSP_GET_ISFOLLOW_OFFSET UNITYSDK_OFFSET(0x7E3C830)
#define PROTO_FOLLOWXHSUSERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E3C320)
#define PROTO_FOLLOWXHSUSERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E3C770)
#define PROTO_FOLLOWXHSUSERRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7E3C820)
#define PROTO_FOLLOWXHSUSERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E3CD40)
#define PROTO_FOLLOWXHSUSERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E3CBB0)
#define PROTO_FOLLOWXHSUSERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E3C5B0)
#define PROTO_FOLLOWXHSUSERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3C840)
#define PROTO_FOLLOWXHSUSERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E3CA70)
#define PROTO_FOLLOWXHSUSERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E3CD70)
#define PROTO_FOLLOWXHSUSERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E3C440)
#define PROTO_FOLLOWXHSUSERRSP_SET_ISFOLLOW_OFFSET UNITYSDK_OFFSET(0x7E3C360)
#define PROTO_FOLLOWXHSUSERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E3C2A0)
#define PROTO_FOLLOWXHSUSERRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7E3C5A0)
#define PROTO_FOLLOWXHSUSERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E3CCE0)
#define PROTO_FOLLOWXHSUSERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E3CD10)
#define PROTO_FOLLOWXHSUSERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E3C370)
#define PROTO_FOLLOWXHSUSERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E3C300)
#define PROTO_FOLLOWXHSUSERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E3C2B0)

namespace Proto
{
	inline static constexpr unsigned int FollowXhsUserRsp_TypeDefinitionIndex = 39515;

	class FollowXhsUserRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FollowXhsUserRsp_TypeDefinitionIndex)->GetStaticField(0x1F918, 2);
		}
		::System::Boolean isFollow_; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x24
		::System::UInt32 targetUid_; // 0x28

		::System::Void _ctor(::Proto::FollowXhsUserRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowXhsUserRsp*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsFollow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_SET_ISFOLLOW_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::FollowXhsUserRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowXhsUserRsp*&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FollowXhsUserRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FollowXhsUserRsp*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FollowXhsUserRsp* Clone()
		{
			return ((::Proto::FollowXhsUserRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Boolean get_IsFollow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_GET_ISFOLLOW_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FollowXhsUserRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FollowXhsUserRsp*&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::FollowXhsUserRsp* CreateInstance()
		{
			return ((::Proto::FollowXhsUserRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FollowXhsUserRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowXhsUserRsp*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::FollowXhsUserRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowXhsUserRsp*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWXHSUSERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
