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

#define PROTO_NPCGOODSREPEATEXCHANGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71FF760)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71FFB10)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71FF100)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71FF7C0)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71FF480)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71FFC10)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x71FF0F0)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x71FF280)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71FF2E0)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_GET_GOODSCONFIGID_OFFSET UNITYSDK_OFFSET(0x71FF210)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71FF220)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71FF530)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71FF410)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71FF850)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71FF430)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71FF190)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71FF960)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71FF2A0)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x71FF290)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_SET_GOODSCONFIGID_OFFSET UNITYSDK_OFFSET(0x71FF400)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71FFCC0)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71FF730)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71FF660)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71FF770)
#define PROTO_NPCGOODSREPEATEXCHANGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71FF260)

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsRepeatExchangeReq_TypeDefinitionIndex = 36537;

	class NpcGoodsRepeatExchangeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsRepeatExchangeReq_TypeDefinitionIndex)->GetStaticField(0x13988, 2);
		}
		::System::UInt32 goodsConfigId_; // 0x20
		::System::UInt32 count_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcGoodsRepeatExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcGoodsRepeatExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GoodsConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_GET_GOODSCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_GoodsConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_SET_GOODSCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcGoodsRepeatExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGoodsRepeatExchangeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGoodsRepeatExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcGoodsRepeatExchangeReq* CreateInstance()
		{
			return ((::Proto::NpcGoodsRepeatExchangeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcGoodsRepeatExchangeReq* Clone()
		{
			return ((::Proto::NpcGoodsRepeatExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGoodsRepeatExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcGoodsRepeatExchangeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
