#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendVisitResultNotify_DetailOneofCase.h"
#include "unitysdk/Proto/FriendVisitResultNotify_VisitOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_FRIENDVISITRESULTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D57C30)
#define PROTO_FRIENDVISITRESULTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D58350)
#define PROTO_FRIENDVISITRESULTNOTIFY_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7D57E80)
#define PROTO_FRIENDVISITRESULTNOTIFY_CLEARVISIT_OFFSET UNITYSDK_OFFSET(0x7D57700)
#define PROTO_FRIENDVISITRESULTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D573B0)
#define PROTO_FRIENDVISITRESULTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D58770)
#define PROTO_FRIENDVISITRESULTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D586C0)
#define PROTO_FRIENDVISITRESULTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D57FF0)
#define PROTO_FRIENDVISITRESULTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D580C0)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_ACCEPT_OFFSET UNITYSDK_OFFSET(0x7D579B0)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_APPLY_OFFSET UNITYSDK_OFFSET(0x7D57450)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D571D0)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7D58340)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_FULL_OFFSET UNITYSDK_OFFSET(0x7D57510)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_INVITE_OFFSET UNITYSDK_OFFSET(0x7D578C0)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D57BF0)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_REJECT_OFFSET UNITYSDK_OFFSET(0x7D572F0)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7D57440)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x7D57AD0)
#define PROTO_FRIENDVISITRESULTNOTIFY_GET_VISITCASE_OFFSET UNITYSDK_OFFSET(0x7D57EC0)
#define PROTO_FRIENDVISITRESULTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D57D40)
#define PROTO_FRIENDVISITRESULTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D575D0)
#define PROTO_FRIENDVISITRESULTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D57ED0)
#define PROTO_FRIENDVISITRESULTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D582F0)
#define PROTO_FRIENDVISITRESULTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D580D0)
#define PROTO_FRIENDVISITRESULTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D58420)
#define PROTO_FRIENDVISITRESULTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D57190)
#define PROTO_FRIENDVISITRESULTNOTIFY_SET_ACCEPT_OFFSET UNITYSDK_OFFSET(0x7D57A70)
#define PROTO_FRIENDVISITRESULTNOTIFY_SET_APPLY_OFFSET UNITYSDK_OFFSET(0x7D57890)
#define PROTO_FRIENDVISITRESULTNOTIFY_SET_FULL_OFFSET UNITYSDK_OFFSET(0x7D57BC0)
#define PROTO_FRIENDVISITRESULTNOTIFY_SET_INVITE_OFFSET UNITYSDK_OFFSET(0x7D57980)
#define PROTO_FRIENDVISITRESULTNOTIFY_SET_REJECT_OFFSET UNITYSDK_OFFSET(0x7D57AA0)
#define PROTO_FRIENDVISITRESULTNOTIFY_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7D580B0)
#define PROTO_FRIENDVISITRESULTNOTIFY_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x7D57B90)
#define PROTO_FRIENDVISITRESULTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D57D10)
#define PROTO_FRIENDVISITRESULTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D57E90)
#define PROTO_FRIENDVISITRESULTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D57C40)
#define PROTO_FRIENDVISITRESULTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D57870)
#define PROTO_FRIENDVISITRESULTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D57710)

namespace Proto
{
	inline static constexpr unsigned int FriendVisitResultNotify_TypeDefinitionIndex = 39002;

	class FriendVisitResultNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendVisitResultNotify_TypeDefinitionIndex)->GetStaticField(0x1F5C8, 2);
		}
		::System::Object* detail_; // 0x20
		::System::Object* visit_; // 0x28
		::Proto::FriendVisitResultNotify_DetailOneofCase detailCase_; // 0x30
		::Proto::FriendVisitResultNotify_VisitOneofCase visitCase_; // 0x34
		::System::UInt32 targetUid_; // 0x38

		::System::Void _ctor(::Proto::FriendVisitResultNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendVisitResultNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_Reject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_REJECT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_TARGETUID_OFFSET))(this);
		}

		::System::Boolean get_Apply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_APPLY_OFFSET))(this);
		}

		::System::Boolean get_Full()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_FULL_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearVisit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_CLEARVISIT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_Timeout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_TIMEOUT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_Invite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_INVITE_OFFSET))(this);
		}

		::System::Boolean get_Accept()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_ACCEPT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FriendVisitResultNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendVisitResultNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_CLEARDETAIL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendVisitResultNotify_VisitOneofCase get_VisitCase()
		{
			return ((::Proto::FriendVisitResultNotify_VisitOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_VISITCASE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendVisitResultNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendVisitResultNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Timeout(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_SET_TIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FriendVisitResultNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendVisitResultNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Accept(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_SET_ACCEPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendVisitResultNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendVisitResultNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::FriendVisitResultNotify_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::FriendVisitResultNotify_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendVisitResultNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendVisitResultNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Invite(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_SET_INVITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Reject(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_SET_REJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FriendVisitResultNotify* CreateInstance()
		{
			return ((::Proto::FriendVisitResultNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Apply(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_SET_APPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Full(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_SET_FULL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FriendVisitResultNotify* Clone()
		{
			return ((::Proto::FriendVisitResultNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITRESULTNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
