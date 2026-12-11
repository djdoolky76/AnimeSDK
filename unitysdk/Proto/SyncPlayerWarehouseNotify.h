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

#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6584D70)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6584C80)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65846A0)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6584F30)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6584E80)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6584B10)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6585020)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65843B0)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_GET_ITEMMANAGER_OFFSET UNITYSDK_OFFSET(0x6585030)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6585070)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6584800)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65845E0)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6584930)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65847B0)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65844D0)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6584DB0)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65850B0)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_SET_ITEMMANAGER_OFFSET UNITYSDK_OFFSET(0x6585010)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6585040)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6584D80)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65842E0)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6584D50)
#define PROTO_SYNCPLAYERWAREHOUSENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6584CC0)

namespace Proto
{
	inline static constexpr unsigned int SyncPlayerWarehouseNotify_TypeDefinitionIndex = 30330;

	class SyncPlayerWarehouseNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncPlayerWarehouseNotify_TypeDefinitionIndex)->GetStaticField(0x15818, 2);
		}
		::Proto::ItemManager* itemManager_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SyncPlayerWarehouseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerWarehouseNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::SyncPlayerWarehouseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerWarehouseNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncPlayerWarehouseNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncPlayerWarehouseNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SyncPlayerWarehouseNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerWarehouseNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SyncPlayerWarehouseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerWarehouseNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SyncPlayerWarehouseNotify* CreateInstance()
		{
			return ((::Proto::SyncPlayerWarehouseNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SyncPlayerWarehouseNotify* Clone()
		{
			return ((::Proto::SyncPlayerWarehouseNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_ItemManager(::Proto::ItemManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_SET_ITEMMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SyncPlayerWarehouseNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncPlayerWarehouseNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ItemManager* get_ItemManager()
		{
			return ((::Proto::ItemManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_GET_ITEMMANAGER_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCPLAYERWAREHOUSENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
