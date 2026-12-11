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

#define PROTO_NPCTEMPEQUIPSLOTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72FE590)
#define PROTO_NPCTEMPEQUIPSLOTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72FECF0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x72FE710)
#define PROTO_NPCTEMPEQUIPSLOTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x72FEA40)
#define PROTO_NPCTEMPEQUIPSLOTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72FEF70)
#define PROTO_NPCTEMPEQUIPSLOTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72FEEC0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x72FF0E0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72FEC20)
#define PROTO_NPCTEMPEQUIPSLOTDATA_GET_FSTID_OFFSET UNITYSDK_OFFSET(0x72FECE0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x72FE5D0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x72FE660)
#define PROTO_NPCTEMPEQUIPSLOTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72FF0B0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72FF0F0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72FE5A0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72FEAB0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72FE610)
#define PROTO_NPCTEMPEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72FF010)
#define PROTO_NPCTEMPEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72FE7B0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72FEBF0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_SET_FSTID_OFFSET UNITYSDK_OFFSET(0x72FF000)
#define PROTO_NPCTEMPEQUIPSLOTDATA_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x72FE7A0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x72FEA30)
#define PROTO_NPCTEMPEQUIPSLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72FEBC0)
#define PROTO_NPCTEMPEQUIPSLOTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x72FE5E0)
#define PROTO_NPCTEMPEQUIPSLOTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x72FE670)
#define PROTO_NPCTEMPEQUIPSLOTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72FE570)
#define PROTO_NPCTEMPEQUIPSLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x72FE520)

namespace Proto
{
	inline static constexpr unsigned int NpcTempEquipSlotData_TypeDefinitionIndex = 27091;

	class NpcTempEquipSlotData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTempEquipSlotData_TypeDefinitionIndex)->GetStaticField(0x13D40, 2);
		}
		::System::UInt32 itemCfgId_; // 0x20
		::System::UInt32 fstId_; // 0x24
		::System::UInt64 itemGuid_; // 0x28

		::System::Void _ctor(::Proto::NpcTempEquipSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTempEquipSlotData*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcTempEquipSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTempEquipSlotData*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTempEquipSlotData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTempEquipSlotData*&))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcTempEquipSlotData* Clone()
		{
			return ((::Proto::NpcTempEquipSlotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_FstId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_GET_FSTID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTempEquipSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTempEquipSlotData*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcTempEquipSlotData* CreateInstance()
		{
			return ((::Proto::NpcTempEquipSlotData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_FstId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_SET_FSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcTempEquipSlotData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTempEquipSlotData*&))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcTempEquipSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTempEquipSlotData*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPSLOTDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
