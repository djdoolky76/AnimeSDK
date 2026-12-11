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

#define PROTO_PLAYERCANCELGATHERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DB56D0)
#define PROTO_PLAYERCANCELGATHERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DB4FC0)
#define PROTO_PLAYERCANCELGATHERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DB53E0)
#define PROTO_PLAYERCANCELGATHERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DB55A0)
#define PROTO_PLAYERCANCELGATHERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DB4EC0)
#define PROTO_PLAYERCANCELGATHERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DB5340)
#define PROTO_PLAYERCANCELGATHERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DB4C40)
#define PROTO_PLAYERCANCELGATHERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DB4C90)
#define PROTO_PLAYERCANCELGATHERNOTIFY_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6DB5230)
#define PROTO_PLAYERCANCELGATHERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DB5110)
#define PROTO_PLAYERCANCELGATHERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DB56C0)
#define PROTO_PLAYERCANCELGATHERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DB5470)
#define PROTO_PLAYERCANCELGATHERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DB5240)
#define PROTO_PLAYERCANCELGATHERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DB4F70)
#define PROTO_PLAYERCANCELGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DB51A0)
#define PROTO_PLAYERCANCELGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DB4DB0)
#define PROTO_PLAYERCANCELGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DB4C50)
#define PROTO_PLAYERCANCELGATHERNOTIFY_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6DB5190)
#define PROTO_PLAYERCANCELGATHERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DB5200)
#define PROTO_PLAYERCANCELGATHERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DB56E0)
#define PROTO_PLAYERCANCELGATHERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DB5040)
#define PROTO_PLAYERCANCELGATHERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DB5150)
#define PROTO_PLAYERCANCELGATHERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DB4C20)

namespace Proto
{
	inline static constexpr unsigned int PlayerCancelGatherNotify_TypeDefinitionIndex = 26965;

	class PlayerCancelGatherNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerCancelGatherNotify_TypeDefinitionIndex)->GetStaticField(0x1B088, 2);
		}
		::System::UInt32 ownerUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerCancelGatherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCancelGatherNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlayerCancelGatherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerCancelGatherNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerCancelGatherNotify* CreateInstance()
		{
			return ((::Proto::PlayerCancelGatherNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerCancelGatherNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerCancelGatherNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_GET_OWNERUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerCancelGatherNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCancelGatherNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlayerCancelGatherNotify* Clone()
		{
			return ((::Proto::PlayerCancelGatherNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerCancelGatherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCancelGatherNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerCancelGatherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCancelGatherNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCANCELGATHERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
