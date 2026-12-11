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
namespace System { class String; }

#define PROTO_NPCGOODSEXCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E2ECD0)
#define PROTO_NPCGOODSEXCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E2E490)
#define PROTO_NPCGOODSEXCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E2E3C0)
#define PROTO_NPCGOODSEXCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E2E8C0)
#define PROTO_NPCGOODSEXCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E2ED50)
#define PROTO_NPCGOODSEXCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E2E290)
#define PROTO_NPCGOODSEXCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E2EB20)
#define PROTO_NPCGOODSEXCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E2EB30)
#define PROTO_NPCGOODSEXCHANGERSP_GET_GOODSCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6E2ECB0)
#define PROTO_NPCGOODSEXCHANGERSP_GET_GOODSCONFIGID_OFFSET UNITYSDK_OFFSET(0x6E2EE50)
#define PROTO_NPCGOODSEXCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E2E840)
#define PROTO_NPCGOODSEXCHANGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E2ECA0)
#define PROTO_NPCGOODSEXCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E2E880)
#define PROTO_NPCGOODSEXCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E2E620)
#define PROTO_NPCGOODSEXCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E2E120)
#define PROTO_NPCGOODSEXCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E2EC50)
#define PROTO_NPCGOODSEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E2E750)
#define PROTO_NPCGOODSEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E2DEE0)
#define PROTO_NPCGOODSEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E2ED10)
#define PROTO_NPCGOODSEXCHANGERSP_SET_GOODSCONFIGID_OFFSET UNITYSDK_OFFSET(0x6E2ECC0)
#define PROTO_NPCGOODSEXCHANGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E2E110)
#define PROTO_NPCGOODSEXCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E2E390)
#define PROTO_NPCGOODSEXCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E2ECE0)
#define PROTO_NPCGOODSEXCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E2E9D0)
#define PROTO_NPCGOODSEXCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E2EAB0)
#define PROTO_NPCGOODSEXCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E2E930)

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsExchangeRsp_TypeDefinitionIndex = 34745;

	class NpcGoodsExchangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_goodsConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x13978, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x13980, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* goodsConfigIdList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 goodsConfigId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcGoodsExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcGoodsExchangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcGoodsExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGoodsExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcGoodsExchangeRsp* Clone()
		{
			return ((::Proto::NpcGoodsExchangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcGoodsExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGoodsExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGoodsExchangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGoodsExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_GoodsConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_GET_GOODSCONFIGIDLIST_OFFSET))(this);
		}

		::System::Void set_GoodsConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_SET_GOODSCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcGoodsExchangeRsp* CreateInstance()
		{
			return ((::Proto::NpcGoodsExchangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_GoodsConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGERSP_GET_GOODSCONFIGID_OFFSET))(this);
		}
	};
}
