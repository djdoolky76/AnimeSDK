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

#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF43E0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BF47B0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BF40C0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_CLONE_OFFSET UNITYSDK_OFFSET(0x7BF3910)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF4160)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BF4010)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BF4590)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF42C0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7BF4570)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7BF4550)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BF4280)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BF4920)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF4900)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BF4440)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF4210)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF4A50)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF4600)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF43A0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7BF4580)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7BF4560)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BF45A0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BF45D0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF4AD0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BF43F0)
#define PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF4260)

namespace Proto
{
	inline static constexpr unsigned int NpcClothRecycleReq_Types_ItemPair_TypeDefinitionIndex = 38187;

	class NpcClothRecycleReq_Types_ItemPair : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcClothRecycleReq_Types_ItemPair_TypeDefinitionIndex)->GetStaticField(0x1BC48, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt32 itemCount_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcClothRecycleReq_Types_ItemPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleReq_Types_ItemPair*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcClothRecycleReq_Types_ItemPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleReq_Types_ItemPair*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcClothRecycleReq_Types_ItemPair* CreateInstance()
		{
			return ((::Proto::NpcClothRecycleReq_Types_ItemPair*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcClothRecycleReq_Types_ItemPair*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcClothRecycleReq_Types_ItemPair*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcClothRecycleReq_Types_ItemPair* Clone()
		{
			return ((::Proto::NpcClothRecycleReq_Types_ItemPair*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcClothRecycleReq_Types_ItemPair*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleReq_Types_ItemPair*&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcClothRecycleReq_Types_ItemPair* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcClothRecycleReq_Types_ItemPair*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcClothRecycleReq_Types_ItemPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcClothRecycleReq_Types_ItemPair*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCLOTHRECYCLEREQ_TYPES_ITEMPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
