#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LotteryData_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HatMerchantLottery; }
namespace Proto { class LotteryPool; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_LOTTERYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80A7BB0)
#define PROTO_LOTTERYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80A8100)
#define PROTO_LOTTERYDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x80A7BC0)
#define PROTO_LOTTERYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x80A78C0)
#define PROTO_LOTTERYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x80A8450)
#define PROTO_LOTTERYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80A8B80)
#define PROTO_LOTTERYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80A7E20)
#define PROTO_LOTTERYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x80A8B70)
#define PROTO_LOTTERYDATA_GET_ACTIVEPOOLLIST_OFFSET UNITYSDK_OFFSET(0x80A8CA0)
#define PROTO_LOTTERYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x80A8C90)
#define PROTO_LOTTERYDATA_GET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x80A8650)
#define PROTO_LOTTERYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80A89E0)
#define PROTO_LOTTERYDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x80A7DC0)
#define PROTO_LOTTERYDATA_GET_HATMERCHANT_OFFSET UNITYSDK_OFFSET(0x80A7A80)
#define PROTO_LOTTERYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80A8660)
#define PROTO_LOTTERYDATA_GET_TODAYCOUNT_OFFSET UNITYSDK_OFFSET(0x80A7BD0)
#define PROTO_LOTTERYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80A8320)
#define PROTO_LOTTERYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80A7BE0)
#define PROTO_LOTTERYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80A7DD0)
#define PROTO_LOTTERYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80A8B30)
#define PROTO_LOTTERYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80A8DD0)
#define PROTO_LOTTERYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80A8690)
#define PROTO_LOTTERYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80A8CB0)
#define PROTO_LOTTERYDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x80A7B70)
#define PROTO_LOTTERYDATA_SET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x80A8FF0)
#define PROTO_LOTTERYDATA_SET_HATMERCHANT_OFFSET UNITYSDK_OFFSET(0x80A7DA0)
#define PROTO_LOTTERYDATA_SET_TODAYCOUNT_OFFSET UNITYSDK_OFFSET(0x80A9000)
#define PROTO_LOTTERYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80A8B00)
#define PROTO_LOTTERYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x80A7B80)
#define PROTO_LOTTERYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x80A8CE0)
#define PROTO_LOTTERYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80A84A0)
#define PROTO_LOTTERYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x80A7AC0)

namespace Proto
{
	inline static constexpr unsigned int LotteryData_TypeDefinitionIndex = 40620;

	class LotteryData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LotteryData_TypeDefinitionIndex)->GetStaticField(0x1BBD0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LotteryPool*>** StaticGet__repeated_activePoolList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LotteryPool*>**)Il2CppClass::FromTypeDefinitionIndex(LotteryData_TypeDefinitionIndex)->GetStaticField(0x1BBD8, 2);
		}
		::System::Object* detail_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LotteryPool*>* activePoolList_; // 0x28
		::Proto::LotteryData_DetailOneofCase detailCase_; // 0x30
		::System::UInt32 dailyLimit_; // 0x34
		::System::UInt32 todayCount_; // 0x38
		::System::UInt32 configId_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LotteryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryData*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_CLEARDETAIL_OFFSET))(this);
		}

		::System::UInt32 get_TodayCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_GET_TODAYCOUNT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LotteryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryData*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LotteryData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::LotteryData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LotteryData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryData*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::LotteryData* Clone()
		{
			return ((::Proto::LotteryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_DailyLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_GET_DAILYLIMIT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_GET_PARSER_OFFSET))();
		}

		::Proto::HatMerchantLottery* get_HatMerchant()
		{
			return ((::Proto::HatMerchantLottery*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_GET_HATMERCHANT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_HatMerchant(::Proto::HatMerchantLottery* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLottery*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_SET_HATMERCHANT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LotteryData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LotteryData*&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::LotteryData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LotteryData*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::LotteryData* CreateInstance()
		{
			return ((::Proto::LotteryData*(*)())((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_GET_CONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LotteryPool*>* get_ActivePoolList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LotteryPool*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_GET_ACTIVEPOOLLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DailyLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_SET_DAILYLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::LotteryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryData*))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TodayCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LOTTERYDATA_SET_TODAYCOUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
