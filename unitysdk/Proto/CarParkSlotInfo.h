#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CarData; }
namespace System { class String; }

#define PROTO_CARPARKSLOTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8212B60)
#define PROTO_CARPARKSLOTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8212B70)
#define PROTO_CARPARKSLOTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x8212510)
#define PROTO_CARPARKSLOTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x8212EC0)
#define PROTO_CARPARKSLOTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8212A10)
#define PROTO_CARPARKSLOTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82127F0)
#define PROTO_CARPARKSLOTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x8212C30)
#define PROTO_CARPARKSLOTINFO_GET_CARDATA_OFFSET UNITYSDK_OFFSET(0x8212D40)
#define PROTO_CARPARKSLOTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8212660)
#define PROTO_CARPARKSLOTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8212D00)
#define PROTO_CARPARKSLOTINFO_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x8212FE0)
#define PROTO_CARPARKSLOTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8213000)
#define PROTO_CARPARKSLOTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8212990)
#define PROTO_CARPARKSLOTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8212780)
#define PROTO_CARPARKSLOTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8212AC0)
#define PROTO_CARPARKSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8212C40)
#define PROTO_CARPARKSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8212D50)
#define PROTO_CARPARKSLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8213130)
#define PROTO_CARPARKSLOTINFO_SET_CARDATA_OFFSET UNITYSDK_OFFSET(0x8212FF0)
#define PROTO_CARPARKSLOTINFO_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x8212650)
#define PROTO_CARPARKSLOTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8213170)
#define PROTO_CARPARKSLOTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x8212B30)
#define PROTO_CARPARKSLOTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x8212440)
#define PROTO_CARPARKSLOTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8212F50)
#define PROTO_CARPARKSLOTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8212B10)

namespace Proto
{
	inline static constexpr unsigned int CarParkSlotInfo_TypeDefinitionIndex = 28328;

	class CarParkSlotInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CarParkSlotInfo_TypeDefinitionIndex)->GetStaticField(0x1D258, 2);
		}
		::Proto::CarData* carData_; // 0x20
		::System::UInt32 slotId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CarParkSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarParkSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CarParkSlotInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarParkSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::CarParkSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarParkSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CarParkSlotInfo* CreateInstance()
		{
			return ((::Proto::CarParkSlotInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CarParkSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CarParkSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CarParkSlotInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CarParkSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_GET_PARSER_OFFSET))();
		}

		::Proto::CarData* get_CarData()
		{
			return ((::Proto::CarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_GET_CARDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CarParkSlotInfo* Clone()
		{
			return ((::Proto::CarParkSlotInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_GET_SLOTID_OFFSET))(this);
		}

		::System::Void set_CarData(::Proto::CarData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_SET_CARDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CarParkSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarParkSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARPARKSLOTINFO_TOSTRING_OFFSET))(this);
		}
	};
}
