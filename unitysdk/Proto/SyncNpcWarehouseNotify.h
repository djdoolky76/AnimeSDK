#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemManager; }
namespace Proto { class NpcWarehouse; }
namespace System { class String; }

#define PROTO_SYNCNPCWAREHOUSENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBE5E0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FBE9E0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FBDAF0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6FBE360)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FBE8B0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FBD870)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FBE8A0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBDF70)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_GET_ITEMMANAGER_OFFSET UNITYSDK_OFFSET(0x6FBE860)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6FBE840)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_GET_NPCWAREHOUSELIST_OFFSET UNITYSDK_OFFSET(0x6FBE090)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FBE5B0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FBE6E0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBE0A0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FBE3D0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FBD820)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBE1E0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBDDA0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBE810)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_SET_ITEMMANAGER_OFFSET UNITYSDK_OFFSET(0x6FBE1D0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6FBE850)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FBDCC0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FBE870)
#define PROTO_SYNCNPCWAREHOUSENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FBE5F0)
#define PROTO_SYNCNPCWAREHOUSENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FBE440)
#define PROTO_SYNCNPCWAREHOUSENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6FBDCF0)

namespace Proto
{
	inline static constexpr unsigned int SyncNpcWarehouseNotify_TypeDefinitionIndex = 35195;

	class SyncNpcWarehouseNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcWarehouse*>** StaticGet__repeated_npcWarehouseList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcWarehouse*>**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcWarehouseNotify_TypeDefinitionIndex)->GetStaticField(0x1BE28, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcWarehouseNotify_TypeDefinitionIndex)->GetStaticField(0x1BE30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcWarehouse*>* npcWarehouseList_; // 0x20
		::Proto::ItemManager* itemManager_; // 0x28
		::System::UInt32 npcCfgId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SyncNpcWarehouseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcWarehouseNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncNpcWarehouseNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncNpcWarehouseNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SyncNpcWarehouseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcWarehouseNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcWarehouse*>* get_NpcWarehouseList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcWarehouse*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_GET_NPCWAREHOUSELIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SyncNpcWarehouseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcWarehouseNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemManager(::Proto::ItemManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_SET_ITEMMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SyncNpcWarehouseNotify* Clone()
		{
			return ((::Proto::SyncNpcWarehouseNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemManager* get_ItemManager()
		{
			return ((::Proto::ItemManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_GET_ITEMMANAGER_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SyncNpcWarehouseNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcWarehouseNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SyncNpcWarehouseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncNpcWarehouseNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SyncNpcWarehouseNotify* CreateInstance()
		{
			return ((::Proto::SyncNpcWarehouseNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCWAREHOUSENOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
