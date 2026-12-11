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

#define PROTO_CLOTHESSLOTTAKEONINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A79CE0)
#define PROTO_CLOTHESSLOTTAKEONINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A79360)
#define PROTO_CLOTHESSLOTTAKEONINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A79F70)
#define PROTO_CLOTHESSLOTTAKEONINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6A79A80)
#define PROTO_CLOTHESSLOTTAKEONINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A79D30)
#define PROTO_CLOTHESSLOTTAKEONINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A79E30)
#define PROTO_CLOTHESSLOTTAKEONINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A792D0)
#define PROTO_CLOTHESSLOTTAKEONINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A79780)
#define PROTO_CLOTHESSLOTTAKEONINFO_GET_EQUIPGUID_OFFSET UNITYSDK_OFFSET(0x6A79A70)
#define PROTO_CLOTHESSLOTTAKEONINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A79CF0)
#define PROTO_CLOTHESSLOTTAKEONINFO_GET_REPLACEDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x6A792C0)
#define PROTO_CLOTHESSLOTTAKEONINFO_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6A79F30)
#define PROTO_CLOTHESSLOTTAKEONINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A7A040)
#define PROTO_CLOTHESSLOTTAKEONINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A798A0)
#define PROTO_CLOTHESSLOTTAKEONINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A79AF0)
#define PROTO_CLOTHESSLOTTAKEONINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A79C60)
#define PROTO_CLOTHESSLOTTAKEONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A7A170)
#define PROTO_CLOTHESSLOTTAKEONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A79520)
#define PROTO_CLOTHESSLOTTAKEONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A79740)
#define PROTO_CLOTHESSLOTTAKEONINFO_SET_EQUIPGUID_OFFSET UNITYSDK_OFFSET(0x6A79730)
#define PROTO_CLOTHESSLOTTAKEONINFO_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x6A79350)
#define PROTO_CLOTHESSLOTTAKEONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A79F40)
#define PROTO_CLOTHESSLOTTAKEONINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A79CB0)
#define PROTO_CLOTHESSLOTTAKEONINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A798F0)
#define PROTO_CLOTHESSLOTTAKEONINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A799D0)
#define PROTO_CLOTHESSLOTTAKEONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6A792E0)

namespace Proto
{
	inline static constexpr unsigned int ClothesSlotTakeOnInfo_TypeDefinitionIndex = 33098;

	class ClothesSlotTakeOnInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_replacedEquipGuid_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ClothesSlotTakeOnInfo_TypeDefinitionIndex)->GetStaticField(0x153F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClothesSlotTakeOnInfo_TypeDefinitionIndex)->GetStaticField(0x15400, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* replacedEquipGuid_; // 0x20
		::System::UInt32 slotId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 equipGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ClothesSlotTakeOnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClothesSlotTakeOnInfo*))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ReplacedEquipGuid()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_GET_REPLACEDEQUIPGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ClothesSlotTakeOnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClothesSlotTakeOnInfo*))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EquipGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_SET_EQUIPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ClothesSlotTakeOnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClothesSlotTakeOnInfo*))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_EquipGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_GET_EQUIPGUID_OFFSET))(this);
		}

		::Proto::ClothesSlotTakeOnInfo* Clone()
		{
			return ((::Proto::ClothesSlotTakeOnInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClothesSlotTakeOnInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClothesSlotTakeOnInfo*&))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_GET_PARSER_OFFSET))();
		}

		static ::Proto::ClothesSlotTakeOnInfo* CreateInstance()
		{
			return ((::Proto::ClothesSlotTakeOnInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ClothesSlotTakeOnInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClothesSlotTakeOnInfo*&))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_GET_SLOTID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ClothesSlotTakeOnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClothesSlotTakeOnInfo*))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLOTHESSLOTTAKEONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
