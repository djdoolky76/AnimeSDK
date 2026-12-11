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
namespace Proto { class IdCountPair; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONGEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66D4410)
#define PROTO_NPCSPECIALINTERACTIONGEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66D4560)
#define PROTO_NPCSPECIALINTERACTIONGEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x66D5120)
#define PROTO_NPCSPECIALINTERACTIONGEM_CLONE_OFFSET UNITYSDK_OFFSET(0x66D5550)
#define PROTO_NPCSPECIALINTERACTIONGEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D46B0)
#define PROTO_NPCSPECIALINTERACTIONGEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66D4CE0)
#define PROTO_NPCSPECIALINTERACTIONGEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x66D4550)
#define PROTO_NPCSPECIALINTERACTIONGEM_GET_DELAYEDREWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0x66D4CC0)
#define PROTO_NPCSPECIALINTERACTIONGEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D49D0)
#define PROTO_NPCSPECIALINTERACTIONGEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66D5390)
#define PROTO_NPCSPECIALINTERACTIONGEM_GET_REMAINDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x66D4CD0)
#define PROTO_NPCSPECIALINTERACTIONGEM_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0x66D53C0)
#define PROTO_NPCSPECIALINTERACTIONGEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66D5740)
#define PROTO_NPCSPECIALINTERACTIONGEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D52F0)
#define PROTO_NPCSPECIALINTERACTIONGEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66D53D0)
#define PROTO_NPCSPECIALINTERACTIONGEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66D4670)
#define PROTO_NPCSPECIALINTERACTIONGEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66D5450)
#define PROTO_NPCSPECIALINTERACTIONGEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66D55D0)
#define PROTO_NPCSPECIALINTERACTIONGEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66D49A0)
#define PROTO_NPCSPECIALINTERACTIONGEM_SET_REMAINDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x66D4540)
#define PROTO_NPCSPECIALINTERACTIONGEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66D5420)
#define PROTO_NPCSPECIALINTERACTIONGEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x66D55A0)
#define PROTO_NPCSPECIALINTERACTIONGEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D4420)
#define PROTO_NPCSPECIALINTERACTIONGEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66D4860)
#define PROTO_NPCSPECIALINTERACTIONGEM__CTOR_OFFSET UNITYSDK_OFFSET(0x66D4AF0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionGem_TypeDefinitionIndex = 31078;

	class NpcSpecialInteractionGem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>** StaticGet__repeated_delayedRewardItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionGem_TypeDefinitionIndex)->GetStaticField(0x11840, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionGem_TypeDefinitionIndex)->GetStaticField(0x11848, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>** StaticGet__repeated_rewardItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionGem_TypeDefinitionIndex)->GetStaticField(0x11850, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* delayedRewardItemList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* rewardItemList_; // 0x28
		::System::UInt32 remainDropCount_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSpecialInteractionGem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionGem*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RemainDropCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_SET_REMAINDROPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionGem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionGem*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionGem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionGem*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcSpecialInteractionGem* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionGem*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* get_DelayedRewardItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_GET_DELAYEDREWARDITEMLIST_OFFSET))(this);
		}

		::System::UInt32 get_RemainDropCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_GET_REMAINDROPCOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionGem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionGem*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionGem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionGem*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* get_RewardItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_GET_REWARDITEMLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionGem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionGem*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcSpecialInteractionGem* Clone()
		{
			return ((::Proto::NpcSpecialInteractionGem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONGEM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
