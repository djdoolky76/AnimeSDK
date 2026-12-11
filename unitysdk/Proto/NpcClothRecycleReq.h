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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCCLOTHRECYCLEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF2F60)
#define PROTO_NPCCLOTHRECYCLEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BF2FB0)
#define PROTO_NPCCLOTHRECYCLEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BF37C0)
#define PROTO_NPCCLOTHRECYCLEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7BF3DD0)
#define PROTO_NPCCLOTHRECYCLEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF3B70)
#define PROTO_NPCCLOTHRECYCLEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BF3410)
#define PROTO_NPCCLOTHRECYCLEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BF3150)
#define PROTO_NPCCLOTHRECYCLEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF39E0)
#define PROTO_NPCCLOTHRECYCLEREQ_GET_ITEMPAIRLIST_OFFSET UNITYSDK_OFFSET(0x7BF2F70)
#define PROTO_NPCCLOTHRECYCLEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BF33D0)
#define PROTO_NPCCLOTHRECYCLEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BF3FA0)
#define PROTO_NPCCLOTHRECYCLEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF3020)
#define PROTO_NPCCLOTHRECYCLEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BF3B00)
#define PROTO_NPCCLOTHRECYCLEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF32C0)
#define PROTO_NPCCLOTHRECYCLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF3310)
#define PROTO_NPCCLOTHRECYCLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF2EE0)
#define PROTO_NPCCLOTHRECYCLEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF39A0)
#define PROTO_NPCCLOTHRECYCLEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BF3160)
#define PROTO_NPCCLOTHRECYCLEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BF2F80)
#define PROTO_NPCCLOTHRECYCLEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF3190)
#define PROTO_NPCCLOTHRECYCLEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BF3E60)
#define PROTO_NPCCLOTHRECYCLEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF3D00)

namespace Proto
{
	inline static constexpr unsigned int NpcClothRecycleReq_TypeDefinitionIndex = 38191;

	class NpcClothRecycleReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcClothRecycleReq_TypeDefinitionIndex)->GetStaticField(0x1BC38, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_itemPairList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcClothRecycleReq_TypeDefinitionIndex)->GetStaticField(0x1BC40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* itemPairList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcClothRecycleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_ItemPairList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_GET_ITEMPAIRLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcClothRecycleReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcClothRecycleReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcClothRecycleReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcClothRecycleReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcClothRecycleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcClothRecycleReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcClothRecycleReq* CreateInstance()
		{
			return ((::Proto::NpcClothRecycleReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcClothRecycleReq* Clone()
		{
			return ((::Proto::NpcClothRecycleReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcClothRecycleReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
