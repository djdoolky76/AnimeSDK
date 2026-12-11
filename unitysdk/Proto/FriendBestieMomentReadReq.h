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

#define PROTO_FRIENDBESTIEMOMENTREADREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A71940)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A71BF0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A71370)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A71B30)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A716F0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A712C0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A71400)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A715D0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_GET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x6A71E20)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A71550)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_GET_READTOCOMMENTID_OFFSET UNITYSDK_OFFSET(0x6A71BC0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6A717F0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A71DC0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A71960)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A71800)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A717A0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A71A90)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A71E30)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A71590)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_SET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x6A71BD0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_SET_READTOCOMMENTID_OFFSET UNITYSDK_OFFSET(0x6A71950)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6A71BE0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A71DF0)
#define PROTO_FRIENDBESTIEMOMENTREADREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A71910)
#define PROTO_FRIENDBESTIEMOMENTREADREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A71410)
#define PROTO_FRIENDBESTIEMOMENTREADREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A71530)
#define PROTO_FRIENDBESTIEMOMENTREADREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A714E0)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentReadReq_TypeDefinitionIndex = 33089;

	class FriendBestieMomentReadReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMomentReadReq_TypeDefinitionIndex)->GetStaticField(0x19000, 2);
		}
		::System::UInt64 momentGuid_; // 0x20
		::System::UInt32 readToCommentId_; // 0x28
		::System::UInt32 targetUid_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FriendBestieMomentReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentReadReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendBestieMomentReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentReadReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::FriendBestieMomentReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendBestieMomentReadReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::FriendBestieMomentReadReq* CreateInstance()
		{
			return ((::Proto::FriendBestieMomentReadReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendBestieMomentReadReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentReadReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ReadToCommentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_SET_READTOCOMMENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::FriendBestieMomentReadReq* Clone()
		{
			return ((::Proto::FriendBestieMomentReadReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_ReadToCommentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_GET_READTOCOMMENTID_OFFSET))(this);
		}

		::System::Void set_MomentGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_SET_MOMENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FriendBestieMomentReadReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentReadReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_MomentGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_GET_MOMENTGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendBestieMomentReadReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendBestieMomentReadReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTREADREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
