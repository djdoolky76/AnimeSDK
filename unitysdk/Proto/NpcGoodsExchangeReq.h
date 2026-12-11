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

#define PROTO_NPCGOODSEXCHANGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6842690)
#define PROTO_NPCGOODSEXCHANGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6842A80)
#define PROTO_NPCGOODSEXCHANGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6842280)
#define PROTO_NPCGOODSEXCHANGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6842BE0)
#define PROTO_NPCGOODSEXCHANGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6842590)
#define PROTO_NPCGOODSEXCHANGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6842190)
#define PROTO_NPCGOODSEXCHANGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x68427B0)
#define PROTO_NPCGOODSEXCHANGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6842960)
#define PROTO_NPCGOODSEXCHANGEREQ_GET_GOODSCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6842C50)
#define PROTO_NPCGOODSEXCHANGEREQ_GET_GOODSCONFIGID_OFFSET UNITYSDK_OFFSET(0x68426A0)
#define PROTO_NPCGOODSEXCHANGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6842B70)
#define PROTO_NPCGOODSEXCHANGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6842450)
#define PROTO_NPCGOODSEXCHANGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6842070)
#define PROTO_NPCGOODSEXCHANGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68427C0)
#define PROTO_NPCGOODSEXCHANGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6842020)
#define PROTO_NPCGOODSEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68426B0)
#define PROTO_NPCGOODSEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6842C60)
#define PROTO_NPCGOODSEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6842920)
#define PROTO_NPCGOODSEXCHANGEREQ_SET_GOODSCONFIGID_OFFSET UNITYSDK_OFFSET(0x6842580)
#define PROTO_NPCGOODSEXCHANGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6842BB0)
#define PROTO_NPCGOODSEXCHANGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6842780)
#define PROTO_NPCGOODSEXCHANGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x68420B0)
#define PROTO_NPCGOODSEXCHANGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68423E0)
#define PROTO_NPCGOODSEXCHANGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6842350)

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsExchangeReq_TypeDefinitionIndex = 31694;

	class NpcGoodsExchangeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeReq_TypeDefinitionIndex)->GetStaticField(0x13968, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_goodsConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeReq_TypeDefinitionIndex)->GetStaticField(0x13970, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* goodsConfigIdList_; // 0x20
		::System::UInt32 goodsConfigId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcGoodsExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGoodsExchangeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGoodsExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::NpcGoodsExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGoodsExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GoodsConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_SET_GOODSCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcGoodsExchangeReq* CreateInstance()
		{
			return ((::Proto::NpcGoodsExchangeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_GoodsConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_GET_GOODSCONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcGoodsExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGoodsExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcGoodsExchangeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcGoodsExchangeReq* Clone()
		{
			return ((::Proto::NpcGoodsExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_GoodsConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_GET_GOODSCONFIGIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
