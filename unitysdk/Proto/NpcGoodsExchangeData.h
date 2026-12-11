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

#define PROTO_NPCGOODSEXCHANGEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E69780)
#define PROTO_NPCGOODSEXCHANGEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E69AD0)
#define PROTO_NPCGOODSEXCHANGEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E69230)
#define PROTO_NPCGOODSEXCHANGEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E69790)
#define PROTO_NPCGOODSEXCHANGEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E69A00)
#define PROTO_NPCGOODSEXCHANGEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E69330)
#define PROTO_NPCGOODSEXCHANGEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E69570)
#define PROTO_NPCGOODSEXCHANGEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E69450)
#define PROTO_NPCGOODSEXCHANGEDATA_GET_EXCHANGEDGOODSCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x7E69BA0)
#define PROTO_NPCGOODSEXCHANGEDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7E69700)
#define PROTO_NPCGOODSEXCHANGEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E69300)
#define PROTO_NPCGOODSEXCHANGEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E69BB0)
#define PROTO_NPCGOODSEXCHANGEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E691F0)
#define PROTO_NPCGOODSEXCHANGEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E697E0)
#define PROTO_NPCGOODSEXCHANGEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E69090)
#define PROTO_NPCGOODSEXCHANGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E69650)
#define PROTO_NPCGOODSEXCHANGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E690E0)
#define PROTO_NPCGOODSEXCHANGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E699D0)
#define PROTO_NPCGOODSEXCHANGEDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7E69580)
#define PROTO_NPCGOODSEXCHANGEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E69420)
#define PROTO_NPCGOODSEXCHANGEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E69CE0)
#define PROTO_NPCGOODSEXCHANGEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E69590)
#define PROTO_NPCGOODSEXCHANGEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E69940)
#define PROTO_NPCGOODSEXCHANGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E69710)

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsExchangeData_TypeDefinitionIndex = 27445;

	class NpcGoodsExchangeData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeData_TypeDefinitionIndex)->GetStaticField(0x13948, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_exchangedGoodsConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeData_TypeDefinitionIndex)->GetStaticField(0x13950, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* exchangedGoodsConfigIdList_; // 0x20
		::System::UInt32 npcId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcGoodsExchangeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeData*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGoodsExchangeData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGoodsExchangeData*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcGoodsExchangeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeData*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcGoodsExchangeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeData*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcGoodsExchangeData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGoodsExchangeData*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_GET_NPCID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcGoodsExchangeData* Clone()
		{
			return ((::Proto::NpcGoodsExchangeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcGoodsExchangeData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeData*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcGoodsExchangeData* CreateInstance()
		{
			return ((::Proto::NpcGoodsExchangeData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ExchangedGoodsConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_GET_EXCHANGEDGOODSCONFIGIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
