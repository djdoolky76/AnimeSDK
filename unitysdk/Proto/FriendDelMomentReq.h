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

#define PROTO_FRIENDDELMOMENTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C51000)
#define PROTO_FRIENDDELMOMENTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C51630)
#define PROTO_FRIENDDELMOMENTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C51360)
#define PROTO_FRIENDDELMOMENTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C51780)
#define PROTO_FRIENDDELMOMENTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C51450)
#define PROTO_FRIENDDELMOMENTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C512B0)
#define PROTO_FRIENDDELMOMENTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C50E40)
#define PROTO_FRIENDDELMOMENTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C50EE0)
#define PROTO_FRIENDDELMOMENTREQ_GET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x7C51010)
#define PROTO_FRIENDDELMOMENTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C515D0)
#define PROTO_FRIENDDELMOMENTREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7C51610)
#define PROTO_FRIENDDELMOMENTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C51970)
#define PROTO_FRIENDDELMOMENTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C51400)
#define PROTO_FRIENDDELMOMENTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C51810)
#define PROTO_FRIENDDELMOMENTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C50E50)
#define PROTO_FRIENDDELMOMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C51550)
#define PROTO_FRIENDDELMOMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C51030)
#define PROTO_FRIENDDELMOMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C50EA0)
#define PROTO_FRIENDDELMOMENTREQ_SET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x7C51020)
#define PROTO_FRIENDDELMOMENTREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7C51620)
#define PROTO_FRIENDDELMOMENTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C51420)
#define PROTO_FRIENDDELMOMENTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C51520)
#define PROTO_FRIENDDELMOMENTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C511E0)
#define PROTO_FRIENDDELMOMENTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C51920)
#define PROTO_FRIENDDELMOMENTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C51500)

namespace Proto
{
	inline static constexpr unsigned int FriendDelMomentReq_TypeDefinitionIndex = 38418;

	class FriendDelMomentReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendDelMomentReq_TypeDefinitionIndex)->GetStaticField(0x1F0D8, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 momentGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendDelMomentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendDelMomentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::FriendDelMomentReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendDelMomentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendDelMomentReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendDelMomentReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_MomentGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_GET_MOMENTGUID_OFFSET))(this);
		}

		::System::Void set_MomentGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_SET_MOMENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendDelMomentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendDelMomentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::FriendDelMomentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendDelMomentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::FriendDelMomentReq* CreateInstance()
		{
			return ((::Proto::FriendDelMomentReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FriendDelMomentReq* Clone()
		{
			return ((::Proto::FriendDelMomentReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendDelMomentReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendDelMomentReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDDELMOMENTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
