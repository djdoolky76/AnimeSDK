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

#define PROTO_NPCINDOORGIFTDECORATERECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65C64D0)
#define PROTO_NPCINDOORGIFTDECORATERECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65C6090)
#define PROTO_NPCINDOORGIFTDECORATERECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x65C6840)
#define PROTO_NPCINDOORGIFTDECORATERECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x65C6C40)
#define PROTO_NPCINDOORGIFTDECORATERECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C68D0)
#define PROTO_NPCINDOORGIFTDECORATERECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65C6790)
#define PROTO_NPCINDOORGIFTDECORATERECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C6400)
#define PROTO_NPCINDOORGIFTDECORATERECORD_GET_DECORATETIME_OFFSET UNITYSDK_OFFSET(0x65C6CE0)
#define PROTO_NPCINDOORGIFTDECORATERECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C6560)
#define PROTO_NPCINDOORGIFTDECORATERECORD_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x65C63F0)
#define PROTO_NPCINDOORGIFTDECORATERECORD_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x65C6D30)
#define PROTO_NPCINDOORGIFTDECORATERECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65C6CF0)
#define PROTO_NPCINDOORGIFTDECORATERECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65C69B0)
#define PROTO_NPCINDOORGIFTDECORATERECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C6980)
#define PROTO_NPCINDOORGIFTDECORATERECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65C6680)
#define PROTO_NPCINDOORGIFTDECORATERECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C6040)
#define PROTO_NPCINDOORGIFTDECORATERECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C6410)
#define PROTO_NPCINDOORGIFTDECORATERECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65C61C0)
#define PROTO_NPCINDOORGIFTDECORATERECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C6520)
#define PROTO_NPCINDOORGIFTDECORATERECORD_SET_DECORATETIME_OFFSET UNITYSDK_OFFSET(0x65C6510)
#define PROTO_NPCINDOORGIFTDECORATERECORD_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x65C6C30)
#define PROTO_NPCINDOORGIFTDECORATERECORD_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x65C6CD0)
#define PROTO_NPCINDOORGIFTDECORATERECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65C64E0)
#define PROTO_NPCINDOORGIFTDECORATERECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x65C6B30)
#define PROTO_NPCINDOORGIFTDECORATERECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C6B60)
#define PROTO_NPCINDOORGIFTDECORATERECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65C6AE0)
#define PROTO_NPCINDOORGIFTDECORATERECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x65C61A0)

namespace Proto
{
	inline static constexpr unsigned int NpcIndoorGiftDecorateRecord_TypeDefinitionIndex = 30481;

	class NpcIndoorGiftDecorateRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcIndoorGiftDecorateRecord_TypeDefinitionIndex)->GetStaticField(0x11778, 2);
		}
		::System::Int64 decorateTime_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::UInt32 itemCfgId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcIndoorGiftDecorateRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcIndoorGiftDecorateRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcIndoorGiftDecorateRecord*&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcIndoorGiftDecorateRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_TOSTRING_OFFSET))(this);
		}

		::System::Void set_DecorateTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_SET_DECORATETIME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcIndoorGiftDecorateRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecord*&))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcIndoorGiftDecorateRecord* CreateInstance()
		{
			return ((::Proto::NpcIndoorGiftDecorateRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcIndoorGiftDecorateRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcIndoorGiftDecorateRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIndoorGiftDecorateRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcIndoorGiftDecorateRecord* Clone()
		{
			return ((::Proto::NpcIndoorGiftDecorateRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_DecorateTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_GET_DECORATETIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINDOORGIFTDECORATERECORD_GET_NPCCFGID_OFFSET))(this);
		}
	};
}
