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

#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64D48F0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64D4CC0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x64D4620)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x64D3BF0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D46B0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64D4570)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x64D4AA0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D47E0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_GET_GIFTID_OFFSET UNITYSDK_OFFSET(0x64D4A80)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x64D4A60)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64D47B0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64D4DE0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D4DC0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64D4950)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D4740)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D4F10)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64D4B10)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D48C0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_SET_GIFTID_OFFSET UNITYSDK_OFFSET(0x64D4A90)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x64D4A70)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64D4AB0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x64D4AE0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x64D4F90)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64D4900)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x64D4790)

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayNotify_Types_NpcGiftData_TypeDefinitionIndex = 29877;

	class PlayerBirthdayNotify_Types_NpcGiftData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayNotify_Types_NpcGiftData_TypeDefinitionIndex)->GetStaticField(0x14838, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 giftId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerBirthdayNotify_Types_NpcGiftData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNotify_Types_NpcGiftData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBirthdayNotify_Types_NpcGiftData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNotify_Types_NpcGiftData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PlayerBirthdayNotify_Types_NpcGiftData* CreateInstance()
		{
			return ((::Proto::PlayerBirthdayNotify_Types_NpcGiftData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBirthdayNotify_Types_NpcGiftData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBirthdayNotify_Types_NpcGiftData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerBirthdayNotify_Types_NpcGiftData* Clone()
		{
			return ((::Proto::PlayerBirthdayNotify_Types_NpcGiftData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerBirthdayNotify_Types_NpcGiftData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNotify_Types_NpcGiftData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GiftId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_GET_GIFTID_OFFSET))(this);
		}

		::System::Void set_GiftId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_SET_GIFTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerBirthdayNotify_Types_NpcGiftData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBirthdayNotify_Types_NpcGiftData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerBirthdayNotify_Types_NpcGiftData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNotify_Types_NpcGiftData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TYPES_NPCGIFTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
