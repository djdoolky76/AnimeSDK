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
namespace Proto { class NpcEquipSlotData; }
namespace System { class String; }

#define PROTO_NPCEQUIPUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EBF1E0)
#define PROTO_NPCEQUIPUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EBEE70)
#define PROTO_NPCEQUIPUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EBE780)
#define PROTO_NPCEQUIPUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EBE5A0)
#define PROTO_NPCEQUIPUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EBF480)
#define PROTO_NPCEQUIPUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EBE960)
#define PROTO_NPCEQUIPUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EBEE10)
#define PROTO_NPCEQUIPUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EBEC70)
#define PROTO_NPCEQUIPUPDATENOTIFY_GET_EQUIPSLOTDATALIST_OFFSET UNITYSDK_OFFSET(0x7EBF470)
#define PROTO_NPCEQUIPUPDATENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7EBF1F0)
#define PROTO_NPCEQUIPUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EBF200)
#define PROTO_NPCEQUIPUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EBF0B0)
#define PROTO_NPCEQUIPUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EBED90)
#define PROTO_NPCEQUIPUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EBE630)
#define PROTO_NPCEQUIPUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EBEE20)
#define PROTO_NPCEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EBF360)
#define PROTO_NPCEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EBEF70)
#define PROTO_NPCEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EBF430)
#define PROTO_NPCEQUIPUPDATENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7EBF240)
#define PROTO_NPCEQUIPUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EBF610)
#define PROTO_NPCEQUIPUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EBF5E0)
#define PROTO_NPCEQUIPUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EBF250)
#define PROTO_NPCEQUIPUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EBE6A0)
#define PROTO_NPCEQUIPUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EBE8B0)

namespace Proto
{
	inline static constexpr unsigned int NpcEquipUpdateNotify_TypeDefinitionIndex = 39540;

	class NpcEquipUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcEquipSlotData*>** StaticGet__repeated_equipSlotDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcEquipSlotData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcEquipUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x138C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcEquipUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x138D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcEquipSlotData*>* equipSlotDataList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcEquipUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcEquipUpdateNotify* Clone()
		{
			return ((::Proto::NpcEquipUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcEquipUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcEquipUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcEquipUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcEquipUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcEquipUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcEquipUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcEquipUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcEquipUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcEquipSlotData*>* get_EquipSlotDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcEquipSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_GET_EQUIPSLOTDATALIST_OFFSET))(this);
		}

		static ::Proto::NpcEquipUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcEquipUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCEQUIPUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
