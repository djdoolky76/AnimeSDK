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

#define PROTO_SEASONDAILYMISSIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF26E0)
#define PROTO_SEASONDAILYMISSIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BF2C60)
#define PROTO_SEASONDAILYMISSIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BF26F0)
#define PROTO_SEASONDAILYMISSIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7BF24C0)
#define PROTO_SEASONDAILYMISSIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF2380)
#define PROTO_SEASONDAILYMISSIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BF2B20)
#define PROTO_SEASONDAILYMISSIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BF2290)
#define PROTO_SEASONDAILYMISSIONDATA_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0x7BF2C40)
#define PROTO_SEASONDAILYMISSIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF1F70)
#define PROTO_SEASONDAILYMISSIONDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x7BF2340)
#define PROTO_SEASONDAILYMISSIONDATA_GET_ISREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0x7BF1F60)
#define PROTO_SEASONDAILYMISSIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BF2350)
#define PROTO_SEASONDAILYMISSIONDATA_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0x7BF2C30)
#define PROTO_SEASONDAILYMISSIONDATA_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7BF1F50)
#define PROTO_SEASONDAILYMISSIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BF2E40)
#define PROTO_SEASONDAILYMISSIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF2090)
#define PROTO_SEASONDAILYMISSIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BF2540)
#define PROTO_SEASONDAILYMISSIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF2410)
#define PROTO_SEASONDAILYMISSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF21C0)
#define PROTO_SEASONDAILYMISSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF2790)
#define PROTO_SEASONDAILYMISSIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF2490)
#define PROTO_SEASONDAILYMISSIONDATA_SET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0x7BF2C50)
#define PROTO_SEASONDAILYMISSIONDATA_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x7BF2480)
#define PROTO_SEASONDAILYMISSIONDATA_SET_ISREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0x7BF2BF0)
#define PROTO_SEASONDAILYMISSIONDATA_SET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0x7BF2B10)
#define PROTO_SEASONDAILYMISSIONDATA_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7BF26D0)
#define PROTO_SEASONDAILYMISSIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BF2C00)
#define PROTO_SEASONDAILYMISSIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BF2E10)
#define PROTO_SEASONDAILYMISSIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF22A0)
#define PROTO_SEASONDAILYMISSIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BF2670)
#define PROTO_SEASONDAILYMISSIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF2460)

namespace Proto
{
	inline static constexpr unsigned int SeasonDailyMissionData_TypeDefinitionIndex = 38185;

	class SeasonDailyMissionData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SeasonDailyMissionData_TypeDefinitionIndex)->GetStaticField(0x12EE8, 2);
		}
		::System::UInt32 totalProgress_; // 0x20
		::System::UInt32 trackerId_; // 0x24
		::System::Boolean isFinish_; // 0x28
		::System::Boolean isRewardClaimed_; // 0x29
		::System::Byte _padding0[0x2];
		::System::UInt32 curProgress_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SeasonDailyMissionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionData*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_GET_TRACKERID_OFFSET))(this);
		}

		::System::Boolean get_IsRewardClaimed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_GET_ISREWARDCLAIMED_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SeasonDailyMissionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SeasonDailyMissionData*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_GET_ISFINISH_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_GET_PARSER_OFFSET))();
		}

		static ::Proto::SeasonDailyMissionData* CreateInstance()
		{
			return ((::Proto::SeasonDailyMissionData*(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsFinish(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_SET_ISFINISH_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SeasonDailyMissionData* Clone()
		{
			return ((::Proto::SeasonDailyMissionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TotalProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_SET_TOTALPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SeasonDailyMissionData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionData*&))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsRewardClaimed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_SET_ISREWARDCLAIMED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SeasonDailyMissionData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SeasonDailyMissionData*&))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TotalProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_GET_TOTALPROGRESS_OFFSET))(this);
		}

		::System::UInt32 get_CurProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_GET_CURPROGRESS_OFFSET))(this);
		}

		::System::Void set_CurProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_SET_CURPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SeasonDailyMissionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionData*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SeasonDailyMissionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionData*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
