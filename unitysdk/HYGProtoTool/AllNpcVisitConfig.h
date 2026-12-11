#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class CheckInterval; }
namespace HYGProtoTool { class NpcVisitLimits; }
namespace System { class String; }

#define HYGPROTOTOOL_ALLNPCVISITCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6311850)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x630FE40)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6310790)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6311D50)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63119E0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6310650)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6310D50)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_BIRTHDAYDURATION_OFFSET UNITYSDK_OFFSET(0x6310DA0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_CD_OFFSET UNITYSDK_OFFSET(0x6310D60)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_CHECKINTERVALFIRST_OFFSET UNITYSDK_OFFSET(0x6310D80)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_CHECKINTERVAL_OFFSET UNITYSDK_OFFSET(0x63119C0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6310D90)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x630FD20)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x6310D70)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_LIMITS_OFFSET UNITYSDK_OFFSET(0x6311900)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_MINFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x6310FC0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_NOTIFYTIMEOUT_OFFSET UNITYSDK_OFFSET(0x63119D0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6311CE0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6311B10)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6310340)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6310DB0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6310570)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6310AA0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6310FD0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x630FC40)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_BIRTHDAYDURATION_OFFSET UNITYSDK_OFFSET(0x6310240)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_CD_OFFSET UNITYSDK_OFFSET(0x6310260)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_CHECKINTERVALFIRST_OFFSET UNITYSDK_OFFSET(0x6310560)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_CHECKINTERVAL_OFFSET UNITYSDK_OFFSET(0x6311D30)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x63119B0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x6311D20)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_LIMITS_OFFSET UNITYSDK_OFFSET(0x6310250)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_MINFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x6310F90)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_NOTIFYTIMEOUT_OFFSET UNITYSDK_OFFSET(0x6311D40)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6310EE0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x63116D0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6310270)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6311910)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6310FA0)
#define HYGPROTOTOOL_ALLNPCVISITCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6310ED0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllNpcVisitConfig_TypeDefinitionIndex = 28943;

	class AllNpcVisitConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllNpcVisitConfig_TypeDefinitionIndex)->GetStaticField(0x12A88, 2);
		}
		::HYGProtoTool::CheckInterval* checkInterval_; // 0x20
		::HYGProtoTool::CheckInterval* checkIntervalFirst_; // 0x28
		::HYGProtoTool::NpcVisitLimits* limits_; // 0x30
		::System::UInt32 duration_; // 0x38
		::System::UInt32 count_; // 0x3C
		::System::UInt32 cd_; // 0x40
		::System::UInt32 minFavorLevel_; // 0x44
		::System::UInt32 notifyTimeout_; // 0x48
		::System::UInt32 birthdayDuration_; // 0x4C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::AllNpcVisitConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcVisitConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BirthdayDuration(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_BIRTHDAYDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Limits(::HYGProtoTool::NpcVisitLimits* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcVisitLimits*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_LIMITS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Cd(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_CD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::AllNpcVisitConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcVisitConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CheckIntervalFirst(::HYGProtoTool::CheckInterval* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CheckInterval*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_CHECKINTERVALFIRST_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AllNpcVisitConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AllNpcVisitConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AllNpcVisitConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcVisitConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::AllNpcVisitConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AllNpcVisitConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Cd()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_CD_OFFSET))(this);
		}

		::System::UInt32 get_Duration()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_DURATION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::CheckInterval* get_CheckIntervalFirst()
		{
			return ((::HYGProtoTool::CheckInterval*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_CHECKINTERVALFIRST_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_COUNT_OFFSET))(this);
		}

		::System::UInt32 get_BirthdayDuration()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_BIRTHDAYDURATION_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::AllNpcVisitConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcVisitConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void set_MinFavorLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_MINFAVORLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MinFavorLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_MINFAVORLEVEL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::NpcVisitLimits* get_Limits()
		{
			return ((::HYGProtoTool::NpcVisitLimits*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_LIMITS_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::CheckInterval* get_CheckInterval()
		{
			return ((::HYGProtoTool::CheckInterval*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_CHECKINTERVAL_OFFSET))(this);
		}

		::System::UInt32 get_NotifyTimeout()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_NOTIFYTIMEOUT_OFFSET))(this);
		}

		static ::HYGProtoTool::AllNpcVisitConfig* CreateInstance()
		{
			return ((::HYGProtoTool::AllNpcVisitConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Duration(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CheckInterval(::HYGProtoTool::CheckInterval* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CheckInterval*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_CHECKINTERVAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NotifyTimeout(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_SET_NOTIFYTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::AllNpcVisitConfig* Clone()
		{
			return ((::HYGProtoTool::AllNpcVisitConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCVISITCONFIG_CLONE_OFFSET))(this);
		}
	};
}
