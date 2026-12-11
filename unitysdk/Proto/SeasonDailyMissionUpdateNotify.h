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

#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EAC180)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EAB4D0)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EABE00)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EABA60)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EAC190)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EAB920)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EAC310)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0x7EAC360)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EABCE0)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_ISFINISHCONDITIONMET_OFFSET UNITYSDK_OFFSET(0x7EAC300)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EAC290)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0x7EAB670)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7EABB00)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EAC2D0)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EABB60)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EAB800)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EABB10)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EAB750)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EABE90)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EABCA0)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_SET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0x7EAC240)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_SET_ISFINISHCONDITIONMET_OFFSET UNITYSDK_OFFSET(0x7EAC250)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_SET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0x7EABC90)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x7EAC320)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EAC260)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EAC330)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EAB680)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EABA40)
#define PROTO_SEASONDAILYMISSIONUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EAB9E0)

namespace Proto
{
	inline static constexpr unsigned int SeasonDailyMissionUpdateNotify_TypeDefinitionIndex = 27617;

	class SeasonDailyMissionUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SeasonDailyMissionUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1D3D0, 2);
		}
		::System::UInt32 totalProgress_; // 0x20
		::System::UInt32 trackerId_; // 0x24
		::System::UInt32 curProgress_; // 0x28
		::System::Boolean isFinishConditionMet_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SeasonDailyMissionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_TotalProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_TOTALPROGRESS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SeasonDailyMissionUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SeasonDailyMissionUpdateNotify* Clone()
		{
			return ((::Proto::SeasonDailyMissionUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_TRACKERID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SeasonDailyMissionUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SeasonDailyMissionUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TotalProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_SET_TOTALPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SeasonDailyMissionUpdateNotify* CreateInstance()
		{
			return ((::Proto::SeasonDailyMissionUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SeasonDailyMissionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CurProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_SET_CURPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsFinishConditionMet(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_SET_ISFINISHCONDITIONMET_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SeasonDailyMissionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonDailyMissionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFinishConditionMet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_ISFINISHCONDITIONMET_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SeasonDailyMissionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SeasonDailyMissionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CurProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONDAILYMISSIONUPDATENOTIFY_GET_CURPROGRESS_OFFSET))(this);
		}
	};
}
