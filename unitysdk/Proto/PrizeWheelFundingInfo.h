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

#define PROTO_PRIZEWHEELFUNDINGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66DDDA0)
#define PROTO_PRIZEWHEELFUNDINGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66DDDB0)
#define PROTO_PRIZEWHEELFUNDINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x66DE660)
#define PROTO_PRIZEWHEELFUNDINGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x66DE910)
#define PROTO_PRIZEWHEELFUNDINGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66DDBB0)
#define PROTO_PRIZEWHEELFUNDINGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66DE520)
#define PROTO_PRIZEWHEELFUNDINGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x66DE1A0)
#define PROTO_PRIZEWHEELFUNDINGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66DDF30)
#define PROTO_PRIZEWHEELFUNDINGINFO_GET_FUNDINGENDTIME_OFFSET UNITYSDK_OFFSET(0x66DDBA0)
#define PROTO_PRIZEWHEELFUNDINGINFO_GET_FUNDINGSTARTTIME_OFFSET UNITYSDK_OFFSET(0x66DEAC0)
#define PROTO_PRIZEWHEELFUNDINGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66DE730)
#define PROTO_PRIZEWHEELFUNDINGINFO_GET_PLAYERUIDLIST_OFFSET UNITYSDK_OFFSET(0x66DE850)
#define PROTO_PRIZEWHEELFUNDINGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66DE980)
#define PROTO_PRIZEWHEELFUNDINGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66DE620)
#define PROTO_PRIZEWHEELFUNDINGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66DE3B0)
#define PROTO_PRIZEWHEELFUNDINGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66DDCB0)
#define PROTO_PRIZEWHEELFUNDINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66DE040)
#define PROTO_PRIZEWHEELFUNDINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66DE1B0)
#define PROTO_PRIZEWHEELFUNDINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66DE160)
#define PROTO_PRIZEWHEELFUNDINGINFO_SET_FUNDINGENDTIME_OFFSET UNITYSDK_OFFSET(0x66DEAB0)
#define PROTO_PRIZEWHEELFUNDINGINFO_SET_FUNDINGSTARTTIME_OFFSET UNITYSDK_OFFSET(0x66DE900)
#define PROTO_PRIZEWHEELFUNDINGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66DE130)
#define PROTO_PRIZEWHEELFUNDINGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x66DDD70)
#define PROTO_PRIZEWHEELFUNDINGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x66DE770)
#define PROTO_PRIZEWHEELFUNDINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66DDD00)
#define PROTO_PRIZEWHEELFUNDINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x66DE860)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelFundingInfo_TypeDefinitionIndex = 31107;

	class PrizeWheelFundingInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_playerUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelFundingInfo_TypeDefinitionIndex)->GetStaticField(0x16720, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelFundingInfo_TypeDefinitionIndex)->GetStaticField(0x16728, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* playerUidList_; // 0x20
		::System::UInt32 fundingEndTime_; // 0x28
		::System::UInt32 fundingStartTime_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PrizeWheelFundingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelFundingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_FundingEndTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_GET_FUNDINGENDTIME_OFFSET))(this);
		}

		static ::Proto::PrizeWheelFundingInfo* CreateInstance()
		{
			return ((::Proto::PrizeWheelFundingInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PrizeWheelFundingInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrizeWheelFundingInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PrizeWheelFundingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrizeWheelFundingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PrizeWheelFundingInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelFundingInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::PrizeWheelFundingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelFundingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PrizeWheelFundingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelFundingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_PlayerUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_GET_PLAYERUIDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FundingStartTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_SET_FUNDINGSTARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PrizeWheelFundingInfo* Clone()
		{
			return ((::Proto::PrizeWheelFundingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FundingEndTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_SET_FUNDINGENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FundingStartTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELFUNDINGINFO_GET_FUNDINGSTARTTIME_OFFSET))(this);
		}
	};
}
