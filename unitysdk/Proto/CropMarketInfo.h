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
namespace Proto { class BearFruitInfo; }
namespace Proto { class CropPlantProgressInfo; }
namespace Proto { class CropRatioInfo; }
namespace System { class String; }

#define PROTO_CROPMARKETINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E4F9D0)
#define PROTO_CROPMARKETINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E4FE70)
#define PROTO_CROPMARKETINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E4F720)
#define PROTO_CROPMARKETINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7E50FB0)
#define PROTO_CROPMARKETINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4F9E0)
#define PROTO_CROPMARKETINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E50130)
#define PROTO_CROPMARKETINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E50C80)
#define PROTO_CROPMARKETINFO_GET_BEARFRUITINFOLIST_OFFSET UNITYSDK_OFFSET(0x7E50C90)
#define PROTO_CROPMARKETINFO_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x7E51370)
#define PROTO_CROPMARKETINFO_GET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x7E4FE60)
#define PROTO_CROPMARKETINFO_GET_CROPPLANTPROGRESSINFOLIST_OFFSET UNITYSDK_OFFSET(0x7E51360)
#define PROTO_CROPMARKETINFO_GET_CROPRATIOINFOLIST_OFFSET UNITYSDK_OFFSET(0x7E50E50)
#define PROTO_CROPMARKETINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4FD10)
#define PROTO_CROPMARKETINFO_GET_ISLATESTRECORD_OFFSET UNITYSDK_OFFSET(0x7E51380)
#define PROTO_CROPMARKETINFO_GET_MARKETID_OFFSET UNITYSDK_OFFSET(0x7E50E60)
#define PROTO_CROPMARKETINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E50CD0)
#define PROTO_CROPMARKETINFO_GET_PLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0x7E50CC0)
#define PROTO_CROPMARKETINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E51250)
#define PROTO_CROPMARKETINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E50D10)
#define PROTO_CROPMARKETINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E50F40)
#define PROTO_CROPMARKETINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E4FA80)
#define PROTO_CROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E51040)
#define PROTO_CROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E507D0)
#define PROTO_CROPMARKETINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E4FCD0)
#define PROTO_CROPMARKETINFO_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x7E50120)
#define PROTO_CROPMARKETINFO_SET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x7E50CA0)
#define PROTO_CROPMARKETINFO_SET_ISLATESTRECORD_OFFSET UNITYSDK_OFFSET(0x7E51350)
#define PROTO_CROPMARKETINFO_SET_MARKETID_OFFSET UNITYSDK_OFFSET(0x7E50CB0)
#define PROTO_CROPMARKETINFO_SET_PLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0x7E50E40)
#define PROTO_CROPMARKETINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E50C50)
#define PROTO_CROPMARKETINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E4FE30)
#define PROTO_CROPMARKETINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E4F510)
#define PROTO_CROPMARKETINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E50E70)
#define PROTO_CROPMARKETINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4FAD0)

namespace Proto
{
	inline static constexpr unsigned int CropMarketInfo_TypeDefinitionIndex = 27395;

	class CropMarketInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BearFruitInfo*>** StaticGet__repeated_bearFruitInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BearFruitInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CropMarketInfo_TypeDefinitionIndex)->GetStaticField(0x1CE80, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropPlantProgressInfo*>** StaticGet__repeated_cropPlantProgressInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropPlantProgressInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CropMarketInfo_TypeDefinitionIndex)->GetStaticField(0x1CE88, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropMarketInfo_TypeDefinitionIndex)->GetStaticField(0x1CE90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropRatioInfo*>** StaticGet__repeated_cropRatioInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropRatioInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CropMarketInfo_TypeDefinitionIndex)->GetStaticField(0x1CE98, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropPlantProgressInfo*>* cropPlantProgressInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropRatioInfo*>* cropRatioInfoList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BearFruitInfo*>* bearFruitInfoList_; // 0x30
		::System::UInt32 createTime_; // 0x38
		::System::Boolean isLatestRecord_; // 0x3C
		::System::Byte _padding0[0x3];
		::System::UInt32 playerCount_; // 0x40
		::System::UInt32 capacity_; // 0x44
		::System::UInt32 marketId_; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CropMarketInfo* CreateInstance()
		{
			return ((::Proto::CropMarketInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CropMarketInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropMarketInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CreateTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_CREATETIME_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Capacity(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_SET_CAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BearFruitInfo*>* get_BearFruitInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BearFruitInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_BEARFRUITINFOLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_CreateTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_SET_CREATETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MarketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_SET_MARKETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_PLAYERCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlayerCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_SET_PLAYERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropRatioInfo*>* get_CropRatioInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropRatioInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_CROPRATIOINFOLIST_OFFSET))(this);
		}

		::System::UInt32 get_MarketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_MARKETID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CropMarketInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CropMarketInfo* Clone()
		{
			return ((::Proto::CropMarketInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CropMarketInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsLatestRecord(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_SET_ISLATESTRECORD_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropPlantProgressInfo*>* get_CropPlantProgressInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropPlantProgressInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_CROPPLANTPROGRESSINFOLIST_OFFSET))(this);
		}

		::System::UInt32 get_Capacity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_CAPACITY_OFFSET))(this);
		}

		::System::Boolean get_IsLatestRecord()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETINFO_GET_ISLATESTRECORD_OFFSET))(this);
		}
	};
}
