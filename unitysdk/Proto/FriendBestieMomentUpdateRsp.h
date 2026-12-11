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

#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64FE7E0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64FE2B0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64FE6D0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64FE060)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FEC00)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64FED10)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64FEF10)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FEDF0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x64FE5A0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_MOMENTID_OFFSET UNITYSDK_OFFSET(0x64FE050)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64FDEB0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_PENDINGPHOTOKEY_OFFSET UNITYSDK_OFFSET(0x64FEDE0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64FE590)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x64FDF00)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64FECB0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64FDF20)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64FE110)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FDE10)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64FE5B0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64FE7F0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FEFF0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x64FDEF0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_MOMENTID_OFFSET UNITYSDK_OFFSET(0x64FDF10)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_PENDINGPHOTOKEY_OFFSET UNITYSDK_OFFSET(0x64FDE60)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64FE770)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x64FE6C0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64FE780)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64FE7B0)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64FEF20)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64FE240)
#define PROTO_FRIENDBESTIEMOMENTUPDATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64FE570)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentUpdateRsp_TypeDefinitionIndex = 29990;

	class FriendBestieMomentUpdateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMomentUpdateRsp_TypeDefinitionIndex)->GetStaticField(0x14EF0, 2);
		}
		::System::String* pendingPhotoKey_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 targetUid_; // 0x2C
		::System::UInt32 momentId_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 momentGuid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FriendBestieMomentUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendBestieMomentUpdateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendBestieMomentUpdateRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PendingPhotoKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_PENDINGPHOTOKEY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_MomentGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_MOMENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void set_MomentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_MOMENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MomentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_MOMENTID_OFFSET))(this);
		}

		::Proto::FriendBestieMomentUpdateRsp* Clone()
		{
			return ((::Proto::FriendBestieMomentUpdateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::UInt64 get_MomentGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_MOMENTGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FriendBestieMomentUpdateRsp* CreateInstance()
		{
			return ((::Proto::FriendBestieMomentUpdateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::FriendBestieMomentUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendBestieMomentUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_PendingPhotoKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_PENDINGPHOTOKEY_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::FriendBestieMomentUpdateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentUpdateRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::FriendBestieMomentUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendBestieMomentUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
