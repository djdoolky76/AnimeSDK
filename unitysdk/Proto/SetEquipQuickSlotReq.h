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

#define PROTO_SETEQUIPQUICKSLOTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BEC800)
#define PROTO_SETEQUIPQUICKSLOTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BEC660)
#define PROTO_SETEQUIPQUICKSLOTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BEC5B0)
#define PROTO_SETEQUIPQUICKSLOTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7BEC310)
#define PROTO_SETEQUIPQUICKSLOTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BECEB0)
#define PROTO_SETEQUIPQUICKSLOTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BEC500)
#define PROTO_SETEQUIPQUICKSLOTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BEC810)
#define PROTO_SETEQUIPQUICKSLOTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BEC8B0)
#define PROTO_SETEQUIPQUICKSLOTREQ_GET_EQUIPMAKEID_OFFSET UNITYSDK_OFFSET(0x7BECF60)
#define PROTO_SETEQUIPQUICKSLOTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BECB90)
#define PROTO_SETEQUIPQUICKSLOTREQ_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x7BECAA0)
#define PROTO_SETEQUIPQUICKSLOTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BECBD0)
#define PROTO_SETEQUIPQUICKSLOTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BEC7B0)
#define PROTO_SETEQUIPQUICKSLOTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BEC3A0)
#define PROTO_SETEQUIPQUICKSLOTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BEC820)
#define PROTO_SETEQUIPQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BECB10)
#define PROTO_SETEQUIPQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BECD00)
#define PROTO_SETEQUIPQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BEC870)
#define PROTO_SETEQUIPQUICKSLOTREQ_SET_EQUIPMAKEID_OFFSET UNITYSDK_OFFSET(0x7BEC650)
#define PROTO_SETEQUIPQUICKSLOTREQ_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x7BECAB0)
#define PROTO_SETEQUIPQUICKSLOTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BECAE0)
#define PROTO_SETEQUIPQUICKSLOTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BEC7D0)
#define PROTO_SETEQUIPQUICKSLOTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BEC9D0)
#define PROTO_SETEQUIPQUICKSLOTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BEC4B0)
#define PROTO_SETEQUIPQUICKSLOTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7BECAC0)

namespace Proto
{
	inline static constexpr unsigned int SetEquipQuickSlotReq_TypeDefinitionIndex = 38172;

	class SetEquipQuickSlotReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetEquipQuickSlotReq_TypeDefinitionIndex)->GetStaticField(0x1E810, 2);
		}
		::System::UInt32 slotIndex_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 equipMakeId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetEquipQuickSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SetEquipQuickSlotReq* Clone()
		{
			return ((::Proto::SetEquipQuickSlotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetEquipQuickSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EquipMakeId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_SET_EQUIPMAKEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SetEquipQuickSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SetEquipQuickSlotReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotReq*&))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SetEquipQuickSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetEquipQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetEquipQuickSlotReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetEquipQuickSlotReq*&))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_SlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::Void set_SlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_SET_SLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetEquipQuickSlotReq* CreateInstance()
		{
			return ((::Proto::SetEquipQuickSlotReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_EquipMakeId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTREQ_GET_EQUIPMAKEID_OFFSET))(this);
		}
	};
}
