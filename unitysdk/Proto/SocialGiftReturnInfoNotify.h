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

#define PROTO_SOCIALGIFTRETURNINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD2FA0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DD3750)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DD3920)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DD3AA0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD3650)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DD3500)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DD33E0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_DBINSERTID_OFFSET UNITYSDK_OFFSET(0x6DD3360)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD2E00)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DD2F30)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_REMOVEDREASON_OFFSET UNITYSDK_OFFSET(0x6DD2D90)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_SOURCEUID_OFFSET UNITYSDK_OFFSET(0x6DD3A80)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DD2FB0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD2DD0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DD33F0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD3700)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD35B0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD30E0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD3B30)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_SET_DBINSERTID_OFFSET UNITYSDK_OFFSET(0x6DD2F20)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_SET_REMOVEDREASON_OFFSET UNITYSDK_OFFSET(0x6DD3A90)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_SET_SOURCEUID_OFFSET UNITYSDK_OFFSET(0x6DD3B70)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DD2DA0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DD2F70)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DD39B0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DD33C0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD3370)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftReturnInfoNotify_TypeDefinitionIndex = 27038;

	class SocialGiftReturnInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftReturnInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1AF18, 2);
		}
		::System::UInt32 sourceUid_; // 0x20
		::System::UInt32 removedReason_; // 0x24
		::System::UInt64 dbInsertId_; // 0x28

		::System::Void _ctor(::Proto::SocialGiftReturnInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::UInt32 get_RemovedReason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_REMOVEDREASON_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SocialGiftReturnInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_DbInsertId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_SET_DBINSERTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_DbInsertId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_DBINSERTID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialGiftReturnInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGiftReturnInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SocialGiftReturnInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SocialGiftReturnInfoNotify* CreateInstance()
		{
			return ((::Proto::SocialGiftReturnInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SocialGiftReturnInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SourceUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_GET_SOURCEUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGiftReturnInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGiftReturnInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_RemovedReason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_SET_REMOVEDREASON_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SocialGiftReturnInfoNotify* Clone()
		{
			return ((::Proto::SocialGiftReturnInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SourceUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY_SET_SOURCEUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
