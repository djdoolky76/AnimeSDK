#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendVisitNotify_VisitOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_FRIENDVISITNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E43C50)
#define PROTO_FRIENDVISITNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E43BB0)
#define PROTO_FRIENDVISITNOTIFY_CLEARVISIT_OFFSET UNITYSDK_OFFSET(0x6E43E00)
#define PROTO_FRIENDVISITNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E43250)
#define PROTO_FRIENDVISITNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E432E0)
#define PROTO_FRIENDVISITNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E43680)
#define PROTO_FRIENDVISITNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E43190)
#define PROTO_FRIENDVISITNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E43C70)
#define PROTO_FRIENDVISITNOTIFY_GET_APPLY_OFFSET UNITYSDK_OFFSET(0x6E439A0)
#define PROTO_FRIENDVISITNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E43560)
#define PROTO_FRIENDVISITNOTIFY_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x6E43510)
#define PROTO_FRIENDVISITNOTIFY_GET_INVITE_OFFSET UNITYSDK_OFFSET(0x6E43A60)
#define PROTO_FRIENDVISITNOTIFY_GET_ISSTARTMULTIWORLD_OFFSET UNITYSDK_OFFSET(0x6E43E10)
#define PROTO_FRIENDVISITNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E43E50)
#define PROTO_FRIENDVISITNOTIFY_GET_VISITCASE_OFFSET UNITYSDK_OFFSET(0x6E43520)
#define PROTO_FRIENDVISITNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E43CC0)
#define PROTO_FRIENDVISITNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E43B20)
#define PROTO_FRIENDVISITNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E43350)
#define PROTO_FRIENDVISITNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E43730)
#define PROTO_FRIENDVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E43010)
#define PROTO_FRIENDVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E437A0)
#define PROTO_FRIENDVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E43C80)
#define PROTO_FRIENDVISITNOTIFY_SET_APPLY_OFFSET UNITYSDK_OFFSET(0x6E43130)
#define PROTO_FRIENDVISITNOTIFY_SET_FROMUID_OFFSET UNITYSDK_OFFSET(0x6E43DF0)
#define PROTO_FRIENDVISITNOTIFY_SET_INVITE_OFFSET UNITYSDK_OFFSET(0x6E43160)
#define PROTO_FRIENDVISITNOTIFY_SET_ISSTARTMULTIWORLD_OFFSET UNITYSDK_OFFSET(0x6E43C60)
#define PROTO_FRIENDVISITNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E43530)
#define PROTO_FRIENDVISITNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E43E20)
#define PROTO_FRIENDVISITNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E43E90)
#define PROTO_FRIENDVISITNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E43780)
#define PROTO_FRIENDVISITNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E43470)

namespace Proto
{
	inline static constexpr unsigned int FriendVisitNotify_TypeDefinitionIndex = 34802;

	class FriendVisitNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendVisitNotify_TypeDefinitionIndex)->GetStaticField(0x1B1B8, 2);
		}
		::System::Object* visit_; // 0x20
		::System::Boolean isStartMultiWorld_; // 0x28
		::System::Byte _padding0[0x3];
		::Proto::FriendVisitNotify_VisitOneofCase visitCase_; // 0x2C
		::System::UInt32 fromUid_; // 0x30

		::System::Void _ctor(::Proto::FriendVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FriendVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FriendVisitNotify* Clone()
		{
			return ((::Proto::FriendVisitNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_GET_FROMUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FriendVisitNotify_VisitOneofCase get_VisitCase()
		{
			return ((::Proto::FriendVisitNotify_VisitOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_GET_VISITCASE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FriendVisitNotify* CreateInstance()
		{
			return ((::Proto::FriendVisitNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::FriendVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Invite(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_SET_INVITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Apply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_GET_APPLY_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_Invite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_GET_INVITE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendVisitNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsStartMultiWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_SET_ISSTARTMULTIWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FriendVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_SET_FROMUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearVisit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_CLEARVISIT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendVisitNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsStartMultiWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_GET_ISSTARTMULTIWORLD_OFFSET))(this);
		}

		::System::Void set_Apply(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_SET_APPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDVISITNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
