#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemManager; }
namespace System { class String; }

#define PROTO_NPCWAREHOUSE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x721D100)
#define PROTO_NPCWAREHOUSE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x721C470)
#define PROTO_NPCWAREHOUSE_CLEAR_OFFSET UNITYSDK_OFFSET(0x721C920)
#define PROTO_NPCWAREHOUSE_CLONE_OFFSET UNITYSDK_OFFSET(0x721CF10)
#define PROTO_NPCWAREHOUSE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x721C3A0)
#define PROTO_NPCWAREHOUSE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x721C7F0)
#define PROTO_NPCWAREHOUSE_EQUALS_OFFSET UNITYSDK_OFFSET(0x721C250)
#define PROTO_NPCWAREHOUSE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x721D180)
#define PROTO_NPCWAREHOUSE_GET_GIFTRECORDMANAGER_OFFSET UNITYSDK_OFFSET(0x721C450)
#define PROTO_NPCWAREHOUSE_GET_ITEMMANAGER_OFFSET UNITYSDK_OFFSET(0x721C590)
#define PROTO_NPCWAREHOUSE_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x721C7E0)
#define PROTO_NPCWAREHOUSE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x721D5C0)
#define PROTO_NPCWAREHOUSE_GET_RECORDMANAGER_OFFSET UNITYSDK_OFFSET(0x721D110)
#define PROTO_NPCWAREHOUSE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x721C5A0)
#define PROTO_NPCWAREHOUSE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x721C260)
#define PROTO_NPCWAREHOUSE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x721CF60)
#define PROTO_NPCWAREHOUSE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x721C410)
#define PROTO_NPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x721CB50)
#define PROTO_NPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x721D340)
#define PROTO_NPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x721D150)
#define PROTO_NPCWAREHOUSE_SET_GIFTRECORDMANAGER_OFFSET UNITYSDK_OFFSET(0x721C460)
#define PROTO_NPCWAREHOUSE_SET_ITEMMANAGER_OFFSET UNITYSDK_OFFSET(0x721CF00)
#define PROTO_NPCWAREHOUSE_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x721C240)
#define PROTO_NPCWAREHOUSE_SET_RECORDMANAGER_OFFSET UNITYSDK_OFFSET(0x721C390)
#define PROTO_NPCWAREHOUSE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x721D120)
#define PROTO_NPCWAREHOUSE_WRITETO_OFFSET UNITYSDK_OFFSET(0x721D0D0)
#define PROTO_NPCWAREHOUSE__CCTOR_OFFSET UNITYSDK_OFFSET(0x721D2A0)
#define PROTO_NPCWAREHOUSE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x721CDC0)
#define PROTO_NPCWAREHOUSE__CTOR_OFFSET UNITYSDK_OFFSET(0x721C220)

namespace Proto
{
	inline static constexpr unsigned int NpcWarehouse_TypeDefinitionIndex = 36578;

	class NpcWarehouse : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcWarehouse_TypeDefinitionIndex)->GetStaticField(0x1BCF8, 2);
		}
		::Proto::ItemManager* recordManager_; // 0x20
		::Proto::ItemManager* giftRecordManager_; // 0x28
		::Proto::ItemManager* itemManager_; // 0x30
		::System::UInt32 npcCfgId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcWarehouse* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouse*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE__CCTOR_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcWarehouse* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcWarehouse*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RecordManager(::Proto::ItemManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_SET_RECORDMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcWarehouse* CreateInstance()
		{
			return ((::Proto::NpcWarehouse*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ItemManager* get_GiftRecordManager()
		{
			return ((::Proto::ItemManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_GET_GIFTRECORDMANAGER_OFFSET))(this);
		}

		::System::Void set_GiftRecordManager(::Proto::ItemManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_SET_GIFTRECORDMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ItemManager* get_ItemManager()
		{
			return ((::Proto::ItemManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_GET_ITEMMANAGER_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcWarehouse* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouse*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcWarehouse* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouse*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemManager(::Proto::ItemManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_SET_ITEMMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcWarehouse* Clone()
		{
			return ((::Proto::NpcWarehouse*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcWarehouse*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouse*&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ItemManager* get_RecordManager()
		{
			return ((::Proto::ItemManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_GET_RECORDMANAGER_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcWarehouse*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcWarehouse*&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
