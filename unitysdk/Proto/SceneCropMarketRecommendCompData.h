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
namespace Proto { class CropMarketPeriodCropGroup; }
namespace Proto { class CropMarketRandomPlayerInfo; }
namespace System { class String; }

#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61DF160)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61DF1F0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x61DFBA0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x61DFFA0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61E0030)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61DF700)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x61E08F0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61DF570)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x61DFF80)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61E0310)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PERIODCROPGROUPLIST_OFFSET UNITYSDK_OFFSET(0x61E01D0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PERIODENDTIME_OFFSET UNITYSDK_OFFSET(0x61DFF60)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PERIODID_OFFSET UNITYSDK_OFFSET(0x61DFF90)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PERIODSTARTTIME_OFFSET UNITYSDK_OFFSET(0x61E00D0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0x61E01C0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61E01E0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61E00E0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61DF690)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61DF170)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61E06D0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61E0360)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61E0690)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_SET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x61E0350)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_SET_PERIODENDTIME_OFFSET UNITYSDK_OFFSET(0x61DF560)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_SET_PERIODID_OFFSET UNITYSDK_OFFSET(0x61DFF70)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_SET_PERIODSTARTTIME_OFFSET UNITYSDK_OFFSET(0x61E0900)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61DF1C0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x61DF130)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x61DFDB0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61DF3F0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x61DF350)

namespace Proto
{
	inline static constexpr unsigned int SceneCropMarketRecommendCompData_TypeDefinitionIndex = 25960;

	class SceneCropMarketRecommendCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCropMarketRecommendCompData_TypeDefinitionIndex)->GetStaticField(0x11A40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropMarketPeriodCropGroup*>** StaticGet__repeated_periodCropGroupList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropMarketPeriodCropGroup*>**)Il2CppClass::FromTypeDefinitionIndex(SceneCropMarketRecommendCompData_TypeDefinitionIndex)->GetStaticField(0x11A48, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CropMarketRandomPlayerInfo*>** StaticGet__repeated_playerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CropMarketRandomPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(SceneCropMarketRecommendCompData_TypeDefinitionIndex)->GetStaticField(0x11A50, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketPeriodCropGroup*>* periodCropGroupList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketRandomPlayerInfo*>* playerInfoList_; // 0x28
		::System::Int64 periodEndTime_; // 0x30
		::System::Int64 nextRefreshTime_; // 0x38
		::System::UInt32 periodId_; // 0x40
		::System::Byte _padding0[0x4];
		::System::Int64 periodStartTime_; // 0x48

		::System::Void _ctor(::Proto::SceneCropMarketRecommendCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneCropMarketRecommendCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneCropMarketRecommendCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_PeriodEndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_SET_PERIODENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneCropMarketRecommendCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int64 get_PeriodEndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PERIODENDTIME_OFFSET))(this);
		}

		::System::Void set_PeriodId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_SET_PERIODID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_NextRefreshTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_NEXTREFRESHTIME_OFFSET))(this);
		}

		::System::UInt32 get_PeriodId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PERIODID_OFFSET))(this);
		}

		::Proto::SceneCropMarketRecommendCompData* Clone()
		{
			return ((::Proto::SceneCropMarketRecommendCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::SceneCropMarketRecommendCompData* CreateInstance()
		{
			return ((::Proto::SceneCropMarketRecommendCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int64 get_PeriodStartTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PERIODSTARTTIME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneCropMarketRecommendCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketRandomPlayerInfo*>* get_PlayerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketRandomPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PLAYERINFOLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneCropMarketRecommendCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketPeriodCropGroup*>* get_PeriodCropGroupList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CropMarketPeriodCropGroup*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PERIODCROPGROUPLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_NextRefreshTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_SET_NEXTREFRESHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneCropMarketRecommendCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PeriodStartTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA_SET_PERIODSTARTTIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
