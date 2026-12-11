#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GachaType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GachaSlotInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_GACHAPOOLINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6275840)
#define PROTO_GACHAPOOLINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6276900)
#define PROTO_GACHAPOOLINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6275F00)
#define PROTO_GACHAPOOLINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6275A20)
#define PROTO_GACHAPOOLINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6275860)
#define PROTO_GACHAPOOLINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6275BA0)
#define PROTO_GACHAPOOLINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x62768F0)
#define PROTO_GACHAPOOLINFO_GET_CLAIMEDACCUMREWARDINDEXLIST_OFFSET UNITYSDK_OFFSET(0x6276100)
#define PROTO_GACHAPOOLINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62767B0)
#define PROTO_GACHAPOOLINFO_GET_DRAWNITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x62768D0)
#define PROTO_GACHAPOOLINFO_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x6276120)
#define PROTO_GACHAPOOLINFO_GET_EXCHANGECOUNTMAP_OFFSET UNITYSDK_OFFSET(0x6275850)
#define PROTO_GACHAPOOLINFO_GET_GACHAID_OFFSET UNITYSDK_OFFSET(0x6276DB0)
#define PROTO_GACHAPOOLINFO_GET_GACHATYPE_OFFSET UNITYSDK_OFFSET(0x6275800)
#define PROTO_GACHAPOOLINFO_GET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x6275690)
#define PROTO_GACHAPOOLINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62756A0)
#define PROTO_GACHAPOOLINFO_GET_PITYCOUNT_OFFSET UNITYSDK_OFFSET(0x62751C0)
#define PROTO_GACHAPOOLINFO_GET_SLOTLIST_OFFSET UNITYSDK_OFFSET(0x6276140)
#define PROTO_GACHAPOOLINFO_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x6276770)
#define PROTO_GACHAPOOLINFO_GET_TOTALDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x6275A10)
#define PROTO_GACHAPOOLINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6275900)
#define PROTO_GACHAPOOLINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62756D0)
#define PROTO_GACHAPOOLINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6275A70)
#define PROTO_GACHAPOOLINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62758C0)
#define PROTO_GACHAPOOLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62753D0)
#define PROTO_GACHAPOOLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6276150)
#define PROTO_GACHAPOOLINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6276780)
#define PROTO_GACHAPOOLINFO_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x6276130)
#define PROTO_GACHAPOOLINFO_SET_GACHAID_OFFSET UNITYSDK_OFFSET(0x6276110)
#define PROTO_GACHAPOOLINFO_SET_GACHATYPE_OFFSET UNITYSDK_OFFSET(0x6276DA0)
#define PROTO_GACHAPOOLINFO_SET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x62768E0)
#define PROTO_GACHAPOOLINFO_SET_PITYCOUNT_OFFSET UNITYSDK_OFFSET(0x62751E0)
#define PROTO_GACHAPOOLINFO_SET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x6275650)
#define PROTO_GACHAPOOLINFO_SET_TOTALDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x62751D0)
#define PROTO_GACHAPOOLINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6275660)
#define PROTO_GACHAPOOLINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6275810)
#define PROTO_GACHAPOOLINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6276DC0)
#define PROTO_GACHAPOOLINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6275AC0)
#define PROTO_GACHAPOOLINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x62751F0)

namespace Proto
{
	inline static constexpr unsigned int GachaPoolInfo_TypeDefinitionIndex = 26261;

	class GachaPoolInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_drawnItemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GachaPoolInfo_TypeDefinitionIndex)->GetStaticField(0x120A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GachaSlotInfo*>** StaticGet__repeated_slotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GachaSlotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(GachaPoolInfo_TypeDefinitionIndex)->GetStaticField(0x120B0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaPoolInfo_TypeDefinitionIndex)->GetStaticField(0x120B8, 2);
		}
		static ::System::Object** StaticGet__map_exchangeCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GachaPoolInfo_TypeDefinitionIndex)->GetStaticField(0x120C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_claimedAccumRewardIndexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GachaPoolInfo_TypeDefinitionIndex)->GetStaticField(0x120C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* claimedAccumRewardIndexList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaSlotInfo*>* slotList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* drawnItemIdList_; // 0x30
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* exchangeCountMap_; // 0x38
		::System::UInt64 startTime_; // 0x40
		::System::UInt32 totalDrawCount_; // 0x48
		::System::Boolean isAllCollected_; // 0x4C
		::System::Byte _padding0[0x3];
		::System::UInt64 endTime_; // 0x50
		::System::UInt32 pityCount_; // 0x58
		::Proto::GachaType gachaType_; // 0x5C
		::System::UInt32 gachaId_; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaPoolInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaPoolInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO__CCTOR_OFFSET))();
		}

		::System::UInt32 get_PityCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_PITYCOUNT_OFFSET))(this);
		}

		::System::Void set_TotalDrawCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_SET_TOTALDRAWCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PityCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_SET_PITYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_StartTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_SET_STARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsAllCollected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_ISALLCOLLECTED_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GachaType get_GachaType()
		{
			return ((::Proto::GachaType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_GACHATYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ExchangeCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_EXCHANGECOUNTMAP_OFFSET))(this);
		}

		static ::Proto::GachaPoolInfo* CreateInstance()
		{
			return ((::Proto::GachaPoolInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::GachaPoolInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaPoolInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TotalDrawCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_TOTALDRAWCOUNT_OFFSET))(this);
		}

		::Proto::GachaPoolInfo* Clone()
		{
			return ((::Proto::GachaPoolInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GachaPoolInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaPoolInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ClaimedAccumRewardIndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_CLAIMEDACCUMREWARDINDEXLIST_OFFSET))(this);
		}

		::System::Void set_GachaId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_SET_GACHAID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_EndTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_ENDTIME_OFFSET))(this);
		}

		::System::Void set_EndTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_SET_ENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::GachaPoolInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaPoolInfo*&))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaSlotInfo*>* get_SlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GachaSlotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_SLOTLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_StartTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_STARTTIME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DrawnItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_DRAWNITEMIDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsAllCollected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_SET_ISALLCOLLECTED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::GachaPoolInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaPoolInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaPoolInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaPoolInfo*&))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GachaType(::Proto::GachaType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaType))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_SET_GACHATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GachaId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAPOOLINFO_GET_GACHAID_OFFSET))(this);
		}
	};
}
