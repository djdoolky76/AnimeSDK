#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendBestieMomentCommentChangeReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FriendBestieMomentComment; }
namespace System { class String; }

#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x748C470)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x748C7B0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x748C480)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x748C9D0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x748C370)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x748C6A0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x748C240)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_COMMENT_OFFSET UNITYSDK_OFFSET(0x748CC70)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x748CC80)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x748BE10)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x748BDC0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x748BE00)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x748BDB0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x748CEC0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x748C0E0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x748CB20)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x748C420)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x748CDA0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x748BE20)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x748CFC0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_SET_COMMENT_OFFSET UNITYSDK_OFFSET(0x748D000)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_SET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x748C690)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x748CEB0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x748C360)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x748C210)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x748C780)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x748C5C0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x748C340)
#define PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x748C250)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentCommentChangeNotify_TypeDefinitionIndex = 37614;

	class FriendBestieMomentCommentChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMomentCommentChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1E330, 2);
		}
		::Proto::FriendBestieMomentComment* comment_; // 0x20
		::Proto::FriendBestieMomentCommentChangeReason reason_; // 0x28
		::System::UInt32 targetUid_; // 0x2C
		::System::UInt64 momentGuid_; // 0x30

		::System::Void _ctor(::Proto::FriendBestieMomentCommentChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentCommentChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_TARGETUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::FriendBestieMomentCommentChangeReason get_Reason()
		{
			return ((::Proto::FriendBestieMomentCommentChangeReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::UInt64 get_MomentGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_MOMENTGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FriendBestieMomentCommentChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendBestieMomentCommentChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FriendBestieMomentCommentChangeNotify* CreateInstance()
		{
			return ((::Proto::FriendBestieMomentCommentChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_MomentGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_SET_MOMENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::FriendBestieMomentCommentChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentCommentChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendBestieMomentCommentChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendBestieMomentCommentChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FriendBestieMomentCommentChangeNotify* Clone()
		{
			return ((::Proto::FriendBestieMomentCommentChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::FriendBestieMomentComment* get_Comment()
		{
			return ((::Proto::FriendBestieMomentComment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_COMMENT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Reason(::Proto::FriendBestieMomentCommentChangeReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentCommentChangeReason))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::FriendBestieMomentCommentChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentCommentChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendBestieMomentCommentChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentCommentChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Comment(::Proto::FriendBestieMomentComment* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentComment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENTCHANGENOTIFY_SET_COMMENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
