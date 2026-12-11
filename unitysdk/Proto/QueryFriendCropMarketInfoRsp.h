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
namespace Proto { class FriendCropMarketInfo; }
namespace System { class String; }

#define PROTO_QUERYFRIENDCROPMARKETINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C5C890)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C5D990)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C5DC10)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C5C8A0)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C5D370)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C5D0D0)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C5D360)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C5D870)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_FRIENDMARKETINFOLIST_OFFSET UNITYSDK_OFFSET(0x7C5D810)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_MARKETGENERATION_OFFSET UNITYSDK_OFFSET(0x7C5D800)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C5DBD0)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_PERIODID_OFFSET UNITYSDK_OFFSET(0x7C5D760)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C5C850)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_SYNCTIME_OFFSET UNITYSDK_OFFSET(0x7C5D820)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C5D770)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C5D630)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C5C930)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C5C7C0)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C5CF70)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C5CBD0)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C5D830)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_SET_MARKETGENERATION_OFFSET UNITYSDK_OFFSET(0x7C5CF60)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_SET_PERIODID_OFFSET UNITYSDK_OFFSET(0x7C5C840)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C5C7B0)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_SET_SYNCTIME_OFFSET UNITYSDK_OFFSET(0x7C5DD80)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C5C810)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C5C860)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C5D500)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C5CB00)
#define PROTO_QUERYFRIENDCROPMARKETINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5C9A0)

namespace Proto
{
	inline static constexpr unsigned int QueryFriendCropMarketInfoRsp_TypeDefinitionIndex = 38452;

	class QueryFriendCropMarketInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::FriendCropMarketInfo*>** StaticGet__repeated_friendMarketInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FriendCropMarketInfo*>**)Il2CppClass::FromTypeDefinitionIndex(QueryFriendCropMarketInfoRsp_TypeDefinitionIndex)->GetStaticField(0x1D008, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryFriendCropMarketInfoRsp_TypeDefinitionIndex)->GetStaticField(0x1D010, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendCropMarketInfo*>* friendMarketInfoList_; // 0x20
		::System::Int64 syncTime_; // 0x28
		::System::UInt64 marketGeneration_; // 0x30
		::System::UInt32 periodId_; // 0x38
		::System::Int32 retcode_; // 0x3C

		::System::Void _ctor(::Proto::QueryFriendCropMarketInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryFriendCropMarketInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryFriendCropMarketInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PeriodId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_SET_PERIODID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::QueryFriendCropMarketInfoRsp* Clone()
		{
			return ((::Proto::QueryFriendCropMarketInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MarketGeneration(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_SET_MARKETGENERATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::QueryFriendCropMarketInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::QueryFriendCropMarketInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::QueryFriendCropMarketInfoRsp* CreateInstance()
		{
			return ((::Proto::QueryFriendCropMarketInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PeriodId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_PERIODID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::QueryFriendCropMarketInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_MarketGeneration()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_MARKETGENERATION_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendCropMarketInfo*>* get_FriendMarketInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendCropMarketInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_FRIENDMARKETINFOLIST_OFFSET))(this);
		}

		::System::Int64 get_SyncTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_SYNCTIME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::QueryFriendCropMarketInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryFriendCropMarketInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SyncTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_QUERYFRIENDCROPMARKETINFORSP_SET_SYNCTIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
