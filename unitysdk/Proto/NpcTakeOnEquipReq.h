#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcTakeOnEquipSource.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCTAKEONEQUIPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F9EAE0)
#define PROTO_NPCTAKEONEQUIPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F9EE80)
#define PROTO_NPCTAKEONEQUIPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F9EDA0)
#define PROTO_NPCTAKEONEQUIPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6F9F980)
#define PROTO_NPCTAKEONEQUIPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F9E760)
#define PROTO_NPCTAKEONEQUIPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F9F290)
#define PROTO_NPCTAKEONEQUIPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F9F280)
#define PROTO_NPCTAKEONEQUIPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F9E990)
#define PROTO_NPCTAKEONEQUIPREQ_GET_EQUIPGUID_OFFSET UNITYSDK_OFFSET(0x6F9E920)
#define PROTO_NPCTAKEONEQUIPREQ_GET_ISFROMUSER_OFFSET UNITYSDK_OFFSET(0x6F9E930)
#define PROTO_NPCTAKEONEQUIPREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6F9FA10)
#define PROTO_NPCTAKEONEQUIPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F9EBC0)
#define PROTO_NPCTAKEONEQUIPREQ_GET_REPLACESLOTID_OFFSET UNITYSDK_OFFSET(0x6F9EB00)
#define PROTO_NPCTAKEONEQUIPREQ_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6F9EE70)
#define PROTO_NPCTAKEONEQUIPREQ_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x6F9F150)
#define PROTO_NPCTAKEONEQUIPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F9ED30)
#define PROTO_NPCTAKEONEQUIPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F9EC00)
#define PROTO_NPCTAKEONEQUIPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F9F3B0)
#define PROTO_NPCTAKEONEQUIPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F9E860)
#define PROTO_NPCTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F9F420)
#define PROTO_NPCTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F9F580)
#define PROTO_NPCTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F9E950)
#define PROTO_NPCTAKEONEQUIPREQ_SET_EQUIPGUID_OFFSET UNITYSDK_OFFSET(0x6F9E940)
#define PROTO_NPCTAKEONEQUIPREQ_SET_ISFROMUSER_OFFSET UNITYSDK_OFFSET(0x6F9F970)
#define PROTO_NPCTAKEONEQUIPREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6F9EAF0)
#define PROTO_NPCTAKEONEQUIPREQ_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6F9F270)
#define PROTO_NPCTAKEONEQUIPREQ_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x6F9F140)
#define PROTO_NPCTAKEONEQUIPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F9EAB0)
#define PROTO_NPCTAKEONEQUIPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F9F160)
#define PROTO_NPCTAKEONEQUIPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F9F190)
#define PROTO_NPCTAKEONEQUIPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F9EB10)
#define PROTO_NPCTAKEONEQUIPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6F9E8B0)

namespace Proto
{
	inline static constexpr unsigned int NpcTakeOnEquipReq_TypeDefinitionIndex = 35128;

	class NpcTakeOnEquipReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_replaceSlotId_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcTakeOnEquipReq_TypeDefinitionIndex)->GetStaticField(0x13D20, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTakeOnEquipReq_TypeDefinitionIndex)->GetStaticField(0x13D28, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* replaceSlotId_; // 0x20
		::System::UInt64 equipGuid_; // 0x28
		::System::UInt32 npcCfgId_; // 0x30
		::Proto::NpcTakeOnEquipSource source_; // 0x34
		::System::UInt32 slotId_; // 0x38
		::System::Boolean isFromUser_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcTakeOnEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakeOnEquipReq*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ__CCTOR_OFFSET))();
		}

		static ::Proto::NpcTakeOnEquipReq* CreateInstance()
		{
			return ((::Proto::NpcTakeOnEquipReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_EquipGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_GET_EQUIPGUID_OFFSET))(this);
		}

		::System::Boolean get_IsFromUser()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_GET_ISFROMUSER_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTakeOnEquipReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTakeOnEquipReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_EquipGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_SET_EQUIPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReplaceSlotId()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_GET_REPLACESLOTID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcTakeOnEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakeOnEquipReq*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_GET_SLOTID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Source(::Proto::NpcTakeOnEquipSource E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakeOnEquipSource))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcTakeOnEquipSource get_Source()
		{
			return ((::Proto::NpcTakeOnEquipSource(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_GET_SOURCE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcTakeOnEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTakeOnEquipReq*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTakeOnEquipReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakeOnEquipReq*))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcTakeOnEquipReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTakeOnEquipReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsFromUser(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_SET_ISFROMUSER_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcTakeOnEquipReq* Clone()
		{
			return ((::Proto::NpcTakeOnEquipReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTAKEONEQUIPREQ_GET_NPCCFGID_OFFSET))(this);
		}
	};
}
