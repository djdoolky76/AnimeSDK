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

#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63D53D0)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63D5B30)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63D5A70)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63D5C50)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D5720)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63D59B0)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63D5B10)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D5280)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x63D5F70)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63D5D50)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x63D5F60)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63D5E50)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D5400)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63D5890)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D57D0)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D5D90)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63D5530)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D5820)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x63D56D0)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x63D5B20)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63D5860)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63D53A0)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63D5E90)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63D5CF0)
#define PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63D53E0)

namespace Proto
{
	inline static constexpr unsigned int WorldUpdateOwnerNicknameNotify_TypeDefinitionIndex = 29417;

	class WorldUpdateOwnerNicknameNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldUpdateOwnerNicknameNotify_TypeDefinitionIndex)->GetStaticField(0x142B0, 2);
		}
		::System::String* nickname_; // 0x20
		::System::UInt64 worldId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldUpdateOwnerNicknameNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerNicknameNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldUpdateOwnerNicknameNotify* CreateInstance()
		{
			return ((::Proto::WorldUpdateOwnerNicknameNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldUpdateOwnerNicknameNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldUpdateOwnerNicknameNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::WorldUpdateOwnerNicknameNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerNicknameNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::WorldUpdateOwnerNicknameNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerNicknameNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::WorldUpdateOwnerNicknameNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldUpdateOwnerNicknameNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldUpdateOwnerNicknameNotify* Clone()
		{
			return ((::Proto::WorldUpdateOwnerNicknameNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::WorldUpdateOwnerNicknameNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldUpdateOwnerNicknameNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDUPDATEOWNERNICKNAMENOTIFY_GET_NICKNAME_OFFSET))(this);
		}
	};
}
