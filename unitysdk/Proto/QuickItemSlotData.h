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

#define PROTO_QUICKITEMSLOTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63A4140)
#define PROTO_QUICKITEMSLOTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63A43F0)
#define PROTO_QUICKITEMSLOTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x63A42E0)
#define PROTO_QUICKITEMSLOTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x63A4640)
#define PROTO_QUICKITEMSLOTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63A4380)
#define PROTO_QUICKITEMSLOTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63A3980)
#define PROTO_QUICKITEMSLOTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x63A3A40)
#define PROTO_QUICKITEMSLOTDATA_GET_BARESLOT_OFFSET UNITYSDK_OFFSET(0x63A45E0)
#define PROTO_QUICKITEMSLOTDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x63A4020)
#define PROTO_QUICKITEMSLOTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63A3ED0)
#define PROTO_QUICKITEMSLOTDATA_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x63A42C0)
#define PROTO_QUICKITEMSLOTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63A3A50)
#define PROTO_QUICKITEMSLOTDATA_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x63A45F0)
#define PROTO_QUICKITEMSLOTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63A4190)
#define PROTO_QUICKITEMSLOTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63A4150)
#define PROTO_QUICKITEMSLOTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63A3880)
#define PROTO_QUICKITEMSLOTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63A4100)
#define PROTO_QUICKITEMSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63A4040)
#define PROTO_QUICKITEMSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63A3A80)
#define PROTO_QUICKITEMSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63A3EA0)
#define PROTO_QUICKITEMSLOTDATA_SET_BARESLOT_OFFSET UNITYSDK_OFFSET(0x63A42D0)
#define PROTO_QUICKITEMSLOTDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x63A4740)
#define PROTO_QUICKITEMSLOTDATA_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x63A4030)
#define PROTO_QUICKITEMSLOTDATA_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0x63A4600)
#define PROTO_QUICKITEMSLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63A3FF0)
#define PROTO_QUICKITEMSLOTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x63A4610)
#define PROTO_QUICKITEMSLOTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x63A3D80)
#define PROTO_QUICKITEMSLOTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63A3E80)
#define PROTO_QUICKITEMSLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x63A3E20)

namespace Proto
{
	inline static constexpr unsigned int QuickItemSlotData_TypeDefinitionIndex = 29306;

	class QuickItemSlotData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuickItemSlotData_TypeDefinitionIndex)->GetStaticField(0x12E70, 2);
		}
		::System::UInt32 configId_; // 0x20
		::System::Boolean bareSlot_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt64 itemGuid_; // 0x28
		::System::UInt32 slotIndex_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::QuickItemSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotData*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QuickItemSlotData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotData*&))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::QuickItemSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuickItemSlotData*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::QuickItemSlotData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuickItemSlotData*&))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::QuickItemSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotData*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void set_BareSlot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_SET_BARESLOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::QuickItemSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotData*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::QuickItemSlotData* CreateInstance()
		{
			return ((::Proto::QuickItemSlotData*(*)())((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_BareSlot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_GET_BARESLOT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_SlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_GET_SLOTINDEX_OFFSET))(this);
		}

		::System::Void set_SlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_SET_SLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::QuickItemSlotData* Clone()
		{
			return ((::Proto::QuickItemSlotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
