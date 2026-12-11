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

#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C46B30)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C470D0)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C471D0)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C46C50)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C46EC0)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C468D0)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C46D70)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C462B0)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7C46D60)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_GET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0x7C46850)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C47330)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C46CE0)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C46720)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C46860)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C47050)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C46D80)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C465E0)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C46E80)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7C462A0)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C46E50)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C470A0)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C46B40)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C46510)
#define PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C463D0)

namespace Proto
{
	inline static constexpr unsigned int NpcWarehouseRecordDataChangeNotify_TypeDefinitionIndex = 38387;

	class NpcWarehouseRecordDataChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemOperation*>** StaticGet__repeated_operationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemOperation*>**)Il2CppClass::FromTypeDefinitionIndex(NpcWarehouseRecordDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1E718, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcWarehouseRecordDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1E720, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>* operationList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::NpcWarehouseRecordDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouseRecordDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>* get_OperationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_GET_OPERATIONLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcWarehouseRecordDataChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouseRecordDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcWarehouseRecordDataChangeNotify* Clone()
		{
			return ((::Proto::NpcWarehouseRecordDataChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcWarehouseRecordDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouseRecordDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcWarehouseRecordDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcWarehouseRecordDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcWarehouseRecordDataChangeNotify* CreateInstance()
		{
			return ((::Proto::NpcWarehouseRecordDataChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcWarehouseRecordDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWarehouseRecordDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcWarehouseRecordDataChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcWarehouseRecordDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWAREHOUSERECORDDATACHANGENOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
