#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_ENTITYFERTILIZERBININFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x701D0F0)
#define PROTO_ENTITYFERTILIZERBININFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x701C560)
#define PROTO_ENTITYFERTILIZERBININFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x701CA30)
#define PROTO_ENTITYFERTILIZERBININFO_CLONE_OFFSET UNITYSDK_OFFSET(0x701D110)
#define PROTO_ENTITYFERTILIZERBININFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x701CBE0)
#define PROTO_ENTITYFERTILIZERBININFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x701C950)
#define PROTO_ENTITYFERTILIZERBININFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x701D2F0)
#define PROTO_ENTITYFERTILIZERBININFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x701C6B0)
#define PROTO_ENTITYFERTILIZERBININFO_GET_FERTILIZERS_OFFSET UNITYSDK_OFFSET(0x701C670)
#define PROTO_ENTITYFERTILIZERBININFO_GET_OUTPUTFERTILIZERNUM_OFFSET UNITYSDK_OFFSET(0x701D100)
#define PROTO_ENTITYFERTILIZERBININFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x701C920)
#define PROTO_ENTITYFERTILIZERBININFO_GET_QUANTITYTOTALSCORE_OFFSET UNITYSDK_OFFSET(0x701C4F0)
#define PROTO_ENTITYFERTILIZERBININFO_GET_RAWMATERIALS_OFFSET UNITYSDK_OFFSET(0x701C800)
#define PROTO_ENTITYFERTILIZERBININFO_GET_STARTTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x701D2B0)
#define PROTO_ENTITYFERTILIZERBININFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x701CF90)
#define PROTO_ENTITYFERTILIZERBININFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x701C340)
#define PROTO_ENTITYFERTILIZERBININFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x701D160)
#define PROTO_ENTITYFERTILIZERBININFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x701C500)
#define PROTO_ENTITYFERTILIZERBININFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x701C1A0)
#define PROTO_ENTITYFERTILIZERBININFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x701CC70)
#define PROTO_ENTITYFERTILIZERBININFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x701C680)
#define PROTO_ENTITYFERTILIZERBININFO_SET_FERTILIZERS_OFFSET UNITYSDK_OFFSET(0x701C550)
#define PROTO_ENTITYFERTILIZERBININFO_SET_OUTPUTFERTILIZERNUM_OFFSET UNITYSDK_OFFSET(0x701C4E0)
#define PROTO_ENTITYFERTILIZERBININFO_SET_QUANTITYTOTALSCORE_OFFSET UNITYSDK_OFFSET(0x701C190)
#define PROTO_ENTITYFERTILIZERBININFO_SET_RAWMATERIALS_OFFSET UNITYSDK_OFFSET(0x701C7F0)
#define PROTO_ENTITYFERTILIZERBININFO_SET_STARTTIMESECONDS_OFFSET UNITYSDK_OFFSET(0x701CF80)
#define PROTO_ENTITYFERTILIZERBININFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x701D2C0)
#define PROTO_ENTITYFERTILIZERBININFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x701D0C0)
#define PROTO_ENTITYFERTILIZERBININFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x701C0C0)
#define PROTO_ENTITYFERTILIZERBININFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x701C810)
#define PROTO_ENTITYFERTILIZERBININFO__CTOR_OFFSET UNITYSDK_OFFSET(0x701C7D0)

namespace Proto
{
	inline static constexpr unsigned int EntityFertilizerBinInfo_TypeDefinitionIndex = 35408;

	class EntityFertilizerBinInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityFertilizerBinInfo_TypeDefinitionIndex)->GetStaticField(0x1A220, 2);
		}
		::Proto::RewardItems* rawMaterials_; // 0x20
		::Proto::RewardItems* fertilizers_; // 0x28
		::System::Double quantityTotalScore_; // 0x30
		::System::Int64 startTimeSeconds_; // 0x38
		::System::UInt32 outputFertilizerNum_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityFertilizerBinInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFertilizerBinInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_QuantityTotalScore(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_SET_QUANTITYTOTALSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::EntityFertilizerBinInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFertilizerBinInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OutputFertilizerNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_SET_OUTPUTFERTILIZERNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_QuantityTotalScore()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_GET_QUANTITYTOTALSCORE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityFertilizerBinInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityFertilizerBinInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Fertilizers(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_SET_FERTILIZERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::RewardItems* get_Fertilizers()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_GET_FERTILIZERS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_RawMaterials(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_SET_RAWMATERIALS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItems* get_RawMaterials()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_GET_RAWMATERIALS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EntityFertilizerBinInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFertilizerBinInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityFertilizerBinInfo* CreateInstance()
		{
			return ((::Proto::EntityFertilizerBinInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_StartTimeSeconds(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_SET_STARTTIMESECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OutputFertilizerNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_GET_OUTPUTFERTILIZERNUM_OFFSET))(this);
		}

		::Proto::EntityFertilizerBinInfo* Clone()
		{
			return ((::Proto::EntityFertilizerBinInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_StartTimeSeconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_GET_STARTTIMESECONDS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityFertilizerBinInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFertilizerBinInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::EntityFertilizerBinInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityFertilizerBinInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFERTILIZERBININFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
