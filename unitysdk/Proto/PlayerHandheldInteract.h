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

#define PROTO_PLAYERHANDHELDINTERACT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65EE5A0)
#define PROTO_PLAYERHANDHELDINTERACT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65EE5B0)
#define PROTO_PLAYERHANDHELDINTERACT_CLEAR_OFFSET UNITYSDK_OFFSET(0x65EE510)
#define PROTO_PLAYERHANDHELDINTERACT_CLONE_OFFSET UNITYSDK_OFFSET(0x65EE200)
#define PROTO_PLAYERHANDHELDINTERACT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65EE920)
#define PROTO_PLAYERHANDHELDINTERACT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65EE470)
#define PROTO_PLAYERHANDHELDINTERACT_EQUALS_OFFSET UNITYSDK_OFFSET(0x65EE100)
#define PROTO_PLAYERHANDHELDINTERACT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65EE140)
#define PROTO_PLAYERHANDHELDINTERACT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65EE0C0)
#define PROTO_PLAYERHANDHELDINTERACT_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x65EE0F0)
#define PROTO_PLAYERHANDHELDINTERACT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65EE910)
#define PROTO_PLAYERHANDHELDINTERACT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65EE750)
#define PROTO_PLAYERHANDHELDINTERACT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65EE300)
#define PROTO_PLAYERHANDHELDINTERACT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65EE6D0)
#define PROTO_PLAYERHANDHELDINTERACT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65EE880)
#define PROTO_PLAYERHANDHELDINTERACT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65EDFB0)
#define PROTO_PLAYERHANDHELDINTERACT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65EE110)
#define PROTO_PLAYERHANDHELDINTERACT_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x65EE8E0)
#define PROTO_PLAYERHANDHELDINTERACT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65EE440)
#define PROTO_PLAYERHANDHELDINTERACT_WRITETO_OFFSET UNITYSDK_OFFSET(0x65EE720)
#define PROTO_PLAYERHANDHELDINTERACT__CCTOR_OFFSET UNITYSDK_OFFSET(0x65EE630)
#define PROTO_PLAYERHANDHELDINTERACT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65EE400)
#define PROTO_PLAYERHANDHELDINTERACT__CTOR_OFFSET UNITYSDK_OFFSET(0x65EE8F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerHandheldInteract_TypeDefinitionIndex = 30592;

	class PlayerHandheldInteract : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHandheldInteract_TypeDefinitionIndex)->GetStaticField(0x11940, 2);
		}
		::System::UInt32 playerUid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerHandheldInteract* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandheldInteract*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerHandheldInteract* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHandheldInteract*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlayerHandheldInteract* Clone()
		{
			return ((::Proto::PlayerHandheldInteract*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHandheldInteract* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandheldInteract*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHandheldInteract*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHandheldInteract*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerHandheldInteract*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandheldInteract*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlayerHandheldInteract* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHandheldInteract*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerHandheldInteract* CreateInstance()
		{
			return ((::Proto::PlayerHandheldInteract*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHANDHELDINTERACT_CREATEINSTANCE_OFFSET))();
		}
	};
}
