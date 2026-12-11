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

#define PROTO_NPCGOODSREPEATEXCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6881430)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68815F0)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6881370)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6881D60)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6881BB0)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68812A0)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6881BA0)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6881B90)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6881440)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_GET_GOODSCONFIGID_OFFSET UNITYSDK_OFFSET(0x6881420)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68815B0)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6881360)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6881790)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6881140)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6881180)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6881560)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6881030)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6881900)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6881DF0)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6881170)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_SET_GOODSCONFIGID_OFFSET UNITYSDK_OFFSET(0x6881410)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68818C0)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68818D0)
#define PROTO_NPCGOODSREPEATEXCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6881C60)
#define PROTO_NPCGOODSREPEATEXCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6881C90)
#define PROTO_NPCGOODSREPEATEXCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6881120)
#define PROTO_NPCGOODSREPEATEXCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68810D0)

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsRepeatExchangeRsp_TypeDefinitionIndex = 31860;

	class NpcGoodsRepeatExchangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsRepeatExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x13990, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 count_; // 0x24
		::System::UInt32 goodsConfigId_; // 0x28

		::System::Void _ctor(::Proto::NpcGoodsRepeatExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::NpcGoodsRepeatExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcGoodsRepeatExchangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGoodsRepeatExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GoodsConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_SET_GOODSCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GoodsConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_GET_GOODSCONFIGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGoodsRepeatExchangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGoodsRepeatExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcGoodsRepeatExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGoodsRepeatExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcGoodsRepeatExchangeRsp* CreateInstance()
		{
			return ((::Proto::NpcGoodsRepeatExchangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcGoodsRepeatExchangeRsp* Clone()
		{
			return ((::Proto::NpcGoodsRepeatExchangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSREPEATEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
