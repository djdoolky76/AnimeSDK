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

#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64948C0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6494D10)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64946A0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6494770)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64948F0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64944D0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6494F90)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_GET_CURAVATARID_OFFSET UNITYSDK_OFFSET(0x64948A0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6494580)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6494860)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x64948B0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6494E60)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6494CF0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64943C0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64949A0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64949F0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6494A70)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6494FA0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_SET_CURAVATARID_OFFSET UNITYSDK_OFFSET(0x6494850)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x6495010)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6494740)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6494FE0)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6494C20)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6494800)
#define PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64948D0)

namespace Proto
{
	inline static constexpr unsigned int WorldUpdateOwnerCurAvatarIdNotify_TypeDefinitionIndex = 29729;

	class WorldUpdateOwnerCurAvatarIdNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldUpdateOwnerCurAvatarIdNotify_TypeDefinitionIndex)->GetStaticField(0x14C20, 2);
		}
		::System::UInt32 curAvatarId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 worldId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldUpdateOwnerCurAvatarIdNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerCurAvatarIdNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::WorldUpdateOwnerCurAvatarIdNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerCurAvatarIdNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldUpdateOwnerCurAvatarIdNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerCurAvatarIdNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::WorldUpdateOwnerCurAvatarIdNotify* Clone()
		{
			return ((::Proto::WorldUpdateOwnerCurAvatarIdNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_CurAvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_SET_CURAVATARID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_CurAvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_GET_CURAVATARID_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldUpdateOwnerCurAvatarIdNotify* CreateInstance()
		{
			return ((::Proto::WorldUpdateOwnerCurAvatarIdNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::WorldUpdateOwnerCurAvatarIdNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerCurAvatarIdNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldUpdateOwnerCurAvatarIdNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldUpdateOwnerCurAvatarIdNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::WorldUpdateOwnerCurAvatarIdNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldUpdateOwnerCurAvatarIdNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERCURAVATARIDNOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
