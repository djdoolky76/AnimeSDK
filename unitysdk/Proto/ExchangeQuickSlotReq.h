#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/QuickSlotType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_EXCHANGEQUICKSLOTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66D3CB0)
#define PROTO_EXCHANGEQUICKSLOTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66D3D10)
#define PROTO_EXCHANGEQUICKSLOTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66D3FF0)
#define PROTO_EXCHANGEQUICKSLOTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66D3A80)
#define PROTO_EXCHANGEQUICKSLOTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D4290)
#define PROTO_EXCHANGEQUICKSLOTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66D3F10)
#define PROTO_EXCHANGEQUICKSLOTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x66D3FD0)
#define PROTO_EXCHANGEQUICKSLOTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D3600)
#define PROTO_EXCHANGEQUICKSLOTREQ_GET_NEWSLOTINDEX_OFFSET UNITYSDK_OFFSET(0x66D4340)
#define PROTO_EXCHANGEQUICKSLOTREQ_GET_OLDSLOTINDEX_OFFSET UNITYSDK_OFFSET(0x66D3D00)
#define PROTO_EXCHANGEQUICKSLOTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66D3CC0)
#define PROTO_EXCHANGEQUICKSLOTREQ_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0x66D3F00)
#define PROTO_EXCHANGEQUICKSLOTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66D4350)
#define PROTO_EXCHANGEQUICKSLOTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D3720)
#define PROTO_EXCHANGEQUICKSLOTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66D3B10)
#define PROTO_EXCHANGEQUICKSLOTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D40A0)
#define PROTO_EXCHANGEQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D4110)
#define PROTO_EXCHANGEQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66D3850)
#define PROTO_EXCHANGEQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D35C0)
#define PROTO_EXCHANGEQUICKSLOTREQ_SET_NEWSLOTINDEX_OFFSET UNITYSDK_OFFSET(0x66D41B0)
#define PROTO_EXCHANGEQUICKSLOTREQ_SET_OLDSLOTINDEX_OFFSET UNITYSDK_OFFSET(0x66D4090)
#define PROTO_EXCHANGEQUICKSLOTREQ_SET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0x66D3FE0)
#define PROTO_EXCHANGEQUICKSLOTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66D3ED0)
#define PROTO_EXCHANGEQUICKSLOTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66D3C80)
#define PROTO_EXCHANGEQUICKSLOTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D41C0)
#define PROTO_EXCHANGEQUICKSLOTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66D3C30)
#define PROTO_EXCHANGEQUICKSLOTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66D40F0)

namespace Proto
{
	inline static constexpr unsigned int ExchangeQuickSlotReq_TypeDefinitionIndex = 31076;

	class ExchangeQuickSlotReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExchangeQuickSlotReq_TypeDefinitionIndex)->GetStaticField(0x165F0, 2);
		}
		::System::UInt32 newSlotIndex_; // 0x20
		::Proto::QuickSlotType slotType_; // 0x24
		::System::UInt32 oldSlotIndex_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ExchangeQuickSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ExchangeQuickSlotReq* Clone()
		{
			return ((::Proto::ExchangeQuickSlotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_OldSlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_GET_OLDSLOTINDEX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::QuickSlotType get_SlotType()
		{
			return ((::Proto::QuickSlotType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_GET_SLOTTYPE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ExchangeQuickSlotReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotReq*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ExchangeQuickSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExchangeQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SlotType(::Proto::QuickSlotType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickSlotType))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_SET_SLOTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_OldSlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_SET_OLDSLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ExchangeQuickSlotReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExchangeQuickSlotReq*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ExchangeQuickSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NewSlotIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_SET_NEWSLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ExchangeQuickSlotReq* CreateInstance()
		{
			return ((::Proto::ExchangeQuickSlotReq*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NewSlotIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_GET_NEWSLOTINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ExchangeQuickSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGEQUICKSLOTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
