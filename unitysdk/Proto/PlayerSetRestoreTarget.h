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

#define PROTO_PLAYERSETRESTORETARGET_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C00700)
#define PROTO_PLAYERSETRESTORETARGET_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C00840)
#define PROTO_PLAYERSETRESTORETARGET_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C00030)
#define PROTO_PLAYERSETRESTORETARGET_CLONE_OFFSET UNITYSDK_OFFSET(0x6C00430)
#define PROTO_PLAYERSETRESTORETARGET_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C00710)
#define PROTO_PLAYERSETRESTORETARGET_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C00390)
#define PROTO_PLAYERSETRESTORETARGET_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C000C0)
#define PROTO_PLAYERSETRESTORETARGET_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C000D0)
#define PROTO_PLAYERSETRESTORETARGET_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C00A00)
#define PROTO_PLAYERSETRESTORETARGET_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6C00690)
#define PROTO_PLAYERSETRESTORETARGET_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C008D0)
#define PROTO_PLAYERSETRESTORETARGET_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C00570)
#define PROTO_PLAYERSETRESTORETARGET_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C00290)
#define PROTO_PLAYERSETRESTORETARGET_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C00210)
#define PROTO_PLAYERSETRESTORETARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C00190)
#define PROTO_PLAYERSETRESTORETARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C00580)
#define PROTO_PLAYERSETRESTORETARGET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C00260)
#define PROTO_PLAYERSETRESTORETARGET_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6C008C0)
#define PROTO_PLAYERSETRESTORETARGET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C006A0)
#define PROTO_PLAYERSETRESTORETARGET_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C006D0)
#define PROTO_PLAYERSETRESTORETARGET__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C007A0)
#define PROTO_PLAYERSETRESTORETARGET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C00530)
#define PROTO_PLAYERSETRESTORETARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x6C001F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerSetRestoreTarget_TypeDefinitionIndex = 33706;

	class PlayerSetRestoreTarget : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSetRestoreTarget_TypeDefinitionIndex)->GetStaticField(0x119A8, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerSetRestoreTarget* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetRestoreTarget*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PlayerSetRestoreTarget* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSetRestoreTarget*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSetRestoreTarget*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSetRestoreTarget*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerSetRestoreTarget*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetRestoreTarget*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerSetRestoreTarget* Clone()
		{
			return ((::Proto::PlayerSetRestoreTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerSetRestoreTarget* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetRestoreTarget*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_GET_TARGETUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerSetRestoreTarget* CreateInstance()
		{
			return ((::Proto::PlayerSetRestoreTarget*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSetRestoreTarget* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSetRestoreTarget*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSETRESTORETARGET_GET_PARSER_OFFSET))();
		}
	};
}
