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

#define PROTO_NPCEQUIPSLOTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x634B580)
#define PROTO_NPCEQUIPSLOTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x634B980)
#define PROTO_NPCEQUIPSLOTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x634B5A0)
#define PROTO_NPCEQUIPSLOTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x634BB90)
#define PROTO_NPCEQUIPSLOTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x634BD00)
#define PROTO_NPCEQUIPSLOTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x634B730)
#define PROTO_NPCEQUIPSLOTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x634B590)
#define PROTO_NPCEQUIPSLOTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x634B800)
#define PROTO_NPCEQUIPSLOTDATA_GET_ISFROMUSER_OFFSET UNITYSDK_OFFSET(0x634B7F0)
#define PROTO_NPCEQUIPSLOTDATA_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x634B570)
#define PROTO_NPCEQUIPSLOTDATA_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x634BDD0)
#define PROTO_NPCEQUIPSLOTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x634BB60)
#define PROTO_NPCEQUIPSLOTDATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x634B0E0)
#define PROTO_NPCEQUIPSLOTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x634B1F0)
#define PROTO_NPCEQUIPSLOTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x634AFA0)
#define PROTO_NPCEQUIPSLOTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x634B630)
#define PROTO_NPCEQUIPSLOTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x634B530)
#define PROTO_NPCEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x634B8C0)
#define PROTO_NPCEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x634B230)
#define PROTO_NPCEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x634BD70)
#define PROTO_NPCEQUIPSLOTDATA_SET_ISFROMUSER_OFFSET UNITYSDK_OFFSET(0x634BCF0)
#define PROTO_NPCEQUIPSLOTDATA_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x634BCE0)
#define PROTO_NPCEQUIPSLOTDATA_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x634B0D0)
#define PROTO_NPCEQUIPSLOTDATA_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x634B0F0)
#define PROTO_NPCEQUIPSLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x634B1C0)
#define PROTO_NPCEQUIPSLOTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x634BDA0)
#define PROTO_NPCEQUIPSLOTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x634B120)
#define PROTO_NPCEQUIPSLOTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x634BC80)
#define PROTO_NPCEQUIPSLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x634B100)

namespace Proto
{
	inline static constexpr unsigned int NpcEquipSlotData_TypeDefinitionIndex = 29094;

	class NpcEquipSlotData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcEquipSlotData_TypeDefinitionIndex)->GetStaticField(0x12B10, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt32 slotId_; // 0x28
		::System::UInt32 itemCfgId_; // 0x2C
		::System::Boolean isFromUser_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcEquipSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipSlotData*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_GET_SLOTID_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcEquipSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipSlotData*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcEquipSlotData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcEquipSlotData*&))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcEquipSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcEquipSlotData*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcEquipSlotData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipSlotData*&))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsFromUser()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_GET_ISFROMUSER_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_GET_PARSER_OFFSET))();
		}

		::Proto::NpcEquipSlotData* Clone()
		{
			return ((::Proto::NpcEquipSlotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsFromUser(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_SET_ISFROMUSER_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcEquipSlotData* CreateInstance()
		{
			return ((::Proto::NpcEquipSlotData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcEquipSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipSlotData*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPSLOTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
