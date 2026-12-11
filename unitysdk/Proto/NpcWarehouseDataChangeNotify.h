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
namespace Proto { class ItemOperation; }
namespace System { class String; }

#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62D7530)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62D7FE0)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62D7B10)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62D7F50)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D8320)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62D75B0)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62D79F0)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D7410)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x62D7C70)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_GET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0x62D7950)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62D7F10)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62D80E0)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D7960)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62D7540)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D7C80)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D7A40)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62D7810)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D7A00)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x62D79E0)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62D84B0)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62D7EE0)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D8210)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62D7E10)
#define PROTO_NPCWAREHOUSEDATACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x62D7CD0)

namespace Proto
{
	inline static constexpr unsigned int NpcWarehouseDataChangeNotify_TypeDefinitionIndex = 28795;

	class NpcWarehouseDataChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemOperation*>** StaticGet__repeated_operationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemOperation*>**)Il2CppClass::FromTypeDefinitionIndex(NpcWarehouseDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x12800, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcWarehouseDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x12808, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>* operationList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::NpcWarehouseDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouseDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcWarehouseDataChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouseDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>* get_OperationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_GET_OPERATIONLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcWarehouseDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouseDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcWarehouseDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcWarehouseDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcWarehouseDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouseDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcWarehouseDataChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcWarehouseDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::NpcWarehouseDataChangeNotify* Clone()
		{
			return ((::Proto::NpcWarehouseDataChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcWarehouseDataChangeNotify* CreateInstance()
		{
			return ((::Proto::NpcWarehouseDataChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSEDATACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
