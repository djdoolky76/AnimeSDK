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
namespace Proto { class NpcTempEquipSlotData; }
namespace System { class String; }

#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E3F060)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E3FF70)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E3F9C0)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E3F290)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3FD80)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E3F630)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E3FCC0)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E3F4E0)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7E401A0)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_GET_NPCTEMPEQUIPSLOTDATALIST_OFFSET UNITYSDK_OFFSET(0x7E3FC30)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E3FF30)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E40070)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E3FC40)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E3F320)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E3FEE0)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E3F070)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E3F140)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E3F4A0)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7E3F280)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E3F600)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E3FC00)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E3FAF0)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E3FCD0)
#define PROTO_NPCTEMPEQUIPUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E3F390)

namespace Proto
{
	inline static constexpr unsigned int NpcTempEquipUpdateNotify_TypeDefinitionIndex = 39528;

	class NpcTempEquipUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTempEquipUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x13D48, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcTempEquipSlotData*>** StaticGet__repeated_npcTempEquipSlotDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcTempEquipSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcTempEquipUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x13D50, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTempEquipSlotData*>* npcTempEquipSlotDataList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcTempEquipUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTempEquipUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcTempEquipUpdateNotify* Clone()
		{
			return ((::Proto::NpcTempEquipUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTempEquipUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTempEquipUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTempEquipSlotData*>* get_NpcTempEquipSlotDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcTempEquipSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_GET_NPCTEMPEQUIPSLOTDATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcTempEquipUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTempEquipUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcTempEquipUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTempEquipUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcTempEquipUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcTempEquipUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTempEquipUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTempEquipUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcTempEquipUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTempEquipUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCTEMPEQUIPUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
