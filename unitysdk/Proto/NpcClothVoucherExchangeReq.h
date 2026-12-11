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

#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70C4A80)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70C4540)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x70C3F10)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x70C44B0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70C43B0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70C40B0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x70C4AF0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C4210)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x70C4AE0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x70C47F0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70C4A30)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70C4AC0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C4830)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70C3FA0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70C4460)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C4330)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70C4640)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C41D0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x70C4A70)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x70C3F00)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70C4800)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x70C4A90)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70C4960)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70C41B0)
#define PROTO_NPCCLOTHVOUCHEREXCHANGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70C4160)

namespace Proto
{
	inline static constexpr unsigned int NpcClothVoucherExchangeReq_TypeDefinitionIndex = 35747;

	class NpcClothVoucherExchangeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcClothVoucherExchangeReq_TypeDefinitionIndex)->GetStaticField(0x1BC58, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::UInt32 itemNum_; // 0x24

		::System::Void _ctor(::Proto::NpcClothVoucherExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothVoucherExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ__CCTOR_OFFSET))();
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcClothVoucherExchangeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothVoucherExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcClothVoucherExchangeReq* CreateInstance()
		{
			return ((::Proto::NpcClothVoucherExchangeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcClothVoucherExchangeReq* Clone()
		{
			return ((::Proto::NpcClothVoucherExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_GET_ITEMNUM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcClothVoucherExchangeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcClothVoucherExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcClothVoucherExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothVoucherExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcClothVoucherExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothVoucherExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_GET_ITEMID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcClothVoucherExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcClothVoucherExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHVOUCHEREXCHANGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
