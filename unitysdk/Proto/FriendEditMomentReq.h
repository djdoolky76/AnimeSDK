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

#define PROTO_FRIENDEDITMOMENTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF68D0)
#define PROTO_FRIENDEDITMOMENTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FF6560)
#define PROTO_FRIENDEDITMOMENTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FF6FF0)
#define PROTO_FRIENDEDITMOMENTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FF70C0)
#define PROTO_FRIENDEDITMOMENTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF7490)
#define PROTO_FRIENDEDITMOMENTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FF6F10)
#define PROTO_FRIENDEDITMOMENTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FF70B0)
#define PROTO_FRIENDEDITMOMENTREQ_GET_CUSTOMNAME_OFFSET UNITYSDK_OFFSET(0x6FF7550)
#define PROTO_FRIENDEDITMOMENTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF7330)
#define PROTO_FRIENDEDITMOMENTREQ_GET_ISPIN_OFFSET UNITYSDK_OFFSET(0x6FF70A0)
#define PROTO_FRIENDEDITMOMENTREQ_GET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x6FF7480)
#define PROTO_FRIENDEDITMOMENTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FF6730)
#define PROTO_FRIENDEDITMOMENTREQ_GET_PHOTOKEY_OFFSET UNITYSDK_OFFSET(0x6FF68F0)
#define PROTO_FRIENDEDITMOMENTREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6FF75A0)
#define PROTO_FRIENDEDITMOMENTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FF6DB0)
#define PROTO_FRIENDEDITMOMENTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF67D0)
#define PROTO_FRIENDEDITMOMENTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FF7180)
#define PROTO_FRIENDEDITMOMENTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF6880)
#define PROTO_FRIENDEDITMOMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF75B0)
#define PROTO_FRIENDEDITMOMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF6930)
#define PROTO_FRIENDEDITMOMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF7560)
#define PROTO_FRIENDEDITMOMENTREQ_SET_CUSTOMNAME_OFFSET UNITYSDK_OFFSET(0x6FF6770)
#define PROTO_FRIENDEDITMOMENTREQ_SET_ISPIN_OFFSET UNITYSDK_OFFSET(0x6FF6550)
#define PROTO_FRIENDEDITMOMENTREQ_SET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x6FF67C0)
#define PROTO_FRIENDEDITMOMENTREQ_SET_PHOTOKEY_OFFSET UNITYSDK_OFFSET(0x6FF6830)
#define PROTO_FRIENDEDITMOMENTREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6FF68E0)
#define PROTO_FRIENDEDITMOMENTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FF6900)
#define PROTO_FRIENDEDITMOMENTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FF6EE0)
#define PROTO_FRIENDEDITMOMENTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FF6CE0)
#define PROTO_FRIENDEDITMOMENTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FF7450)
#define PROTO_FRIENDEDITMOMENTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FF72C0)

namespace Proto
{
	inline static constexpr unsigned int FriendEditMomentReq_TypeDefinitionIndex = 35313;

	class FriendEditMomentReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendEditMomentReq_TypeDefinitionIndex)->GetStaticField(0x1BB70, 2);
		}
		::System::String* customName_; // 0x20
		::System::String* photoKey_; // 0x28
		::System::UInt32 targetUid_; // 0x30
		::System::Boolean isPin_; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt64 momentGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FriendEditMomentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_IsPin(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_SET_ISPIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_CustomName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_SET_CUSTOMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MomentGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_SET_MOMENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::FriendEditMomentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendEditMomentReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendEditMomentReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_PhotoKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_GET_PHOTOKEY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendEditMomentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsPin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_GET_ISPIN_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FriendEditMomentReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendEditMomentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FriendEditMomentReq* Clone()
		{
			return ((::Proto::FriendEditMomentReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_MomentGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_GET_MOMENTGUID_OFFSET))(this);
		}

		static ::Proto::FriendEditMomentReq* CreateInstance()
		{
			return ((::Proto::FriendEditMomentReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_CustomName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_GET_CUSTOMNAME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FriendEditMomentReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_PhotoKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDEDITMOMENTREQ_SET_PHOTOKEY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
