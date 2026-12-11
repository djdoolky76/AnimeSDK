#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PrizeWheelInfoNotify_PhaseDataOneofCase.h"
#include "unitysdk/Proto/PrizeWheelPhaseStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PrizeWheelDrawingInfo; }
namespace Proto { class PrizeWheelFundingInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PRIZEWHEELINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63F26C0)
#define PROTO_PRIZEWHEELINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63F24A0)
#define PROTO_PRIZEWHEELINFONOTIFY_CLEARPHASEDATA_OFFSET UNITYSDK_OFFSET(0x63F38A0)
#define PROTO_PRIZEWHEELINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63F3460)
#define PROTO_PRIZEWHEELINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63F37A0)
#define PROTO_PRIZEWHEELINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63F38E0)
#define PROTO_PRIZEWHEELINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63F2EB0)
#define PROTO_PRIZEWHEELINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63F3450)
#define PROTO_PRIZEWHEELINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63F3330)
#define PROTO_PRIZEWHEELINFONOTIFY_GET_DRAWINGINFO_OFFSET UNITYSDK_OFFSET(0x63F20E0)
#define PROTO_PRIZEWHEELINFONOTIFY_GET_FUNDINGINFO_OFFSET UNITYSDK_OFFSET(0x63F2060)
#define PROTO_PRIZEWHEELINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63F3850)
#define PROTO_PRIZEWHEELINFONOTIFY_GET_PHASEDATACASE_OFFSET UNITYSDK_OFFSET(0x63F26E0)
#define PROTO_PRIZEWHEELINFONOTIFY_GET_PHASESTARTTIME_OFFSET UNITYSDK_OFFSET(0x63F26F0)
#define PROTO_PRIZEWHEELINFONOTIFY_GET_PHASESTATUS_OFFSET UNITYSDK_OFFSET(0x63F3830)
#define PROTO_PRIZEWHEELINFONOTIFY_GET_PRIZEDRAWINGINFO_OFFSET UNITYSDK_OFFSET(0x63F3840)
#define PROTO_PRIZEWHEELINFONOTIFY_GET_PRIZEFUNDINGINFO_OFFSET UNITYSDK_OFFSET(0x63F3890)
#define PROTO_PRIZEWHEELINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63F31B0)
#define PROTO_PRIZEWHEELINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63F1C80)
#define PROTO_PRIZEWHEELINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63F2E40)
#define PROTO_PRIZEWHEELINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63F2700)
#define PROTO_PRIZEWHEELINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63F2750)
#define PROTO_PRIZEWHEELINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63F2AF0)
#define PROTO_PRIZEWHEELINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63F32F0)
#define PROTO_PRIZEWHEELINFONOTIFY_SET_DRAWINGINFO_OFFSET UNITYSDK_OFFSET(0x63F2140)
#define PROTO_PRIZEWHEELINFONOTIFY_SET_FUNDINGINFO_OFFSET UNITYSDK_OFFSET(0x63F20C0)
#define PROTO_PRIZEWHEELINFONOTIFY_SET_PHASESTARTTIME_OFFSET UNITYSDK_OFFSET(0x63F2490)
#define PROTO_PRIZEWHEELINFONOTIFY_SET_PHASESTATUS_OFFSET UNITYSDK_OFFSET(0x63F26D0)
#define PROTO_PRIZEWHEELINFONOTIFY_SET_PRIZEDRAWINGINFO_OFFSET UNITYSDK_OFFSET(0x63F32E0)
#define PROTO_PRIZEWHEELINFONOTIFY_SET_PRIZEFUNDINGINFO_OFFSET UNITYSDK_OFFSET(0x63F39C0)
#define PROTO_PRIZEWHEELINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63F38B0)
#define PROTO_PRIZEWHEELINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63F3990)
#define PROTO_PRIZEWHEELINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63F39D0)
#define PROTO_PRIZEWHEELINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63F2470)
#define PROTO_PRIZEWHEELINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63F2160)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelInfoNotify_TypeDefinitionIndex = 29485;

	class PrizeWheelInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelInfoNotify_TypeDefinitionIndex)->GetStaticField(0x13F70, 2);
		}
		::Proto::PrizeWheelDrawingInfo* prizeDrawingInfo_; // 0x20
		::System::Object* phaseData_; // 0x28
		::Proto::PrizeWheelFundingInfo* prizeFundingInfo_; // 0x30
		::Proto::PrizeWheelInfoNotify_PhaseDataOneofCase phaseDataCase_; // 0x38
		::Proto::PrizeWheelPhaseStatus phaseStatus_; // 0x3C
		::System::Int64 phaseStartTime_; // 0x40

		::System::Void _ctor(::Proto::PrizeWheelInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PrizeWheelInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FundingInfo(::Proto::PrizeWheelFundingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelFundingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_SET_FUNDINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PhaseStartTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_SET_PHASESTARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PhaseStatus(::Proto::PrizeWheelPhaseStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelPhaseStatus))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_SET_PHASESTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PrizeWheelInfoNotify_PhaseDataOneofCase get_PhaseDataCase()
		{
			return ((::Proto::PrizeWheelInfoNotify_PhaseDataOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_GET_PHASEDATACASE_OFFSET))(this);
		}

		::System::Void set_DrawingInfo(::Proto::PrizeWheelDrawingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_SET_DRAWINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_PhaseStartTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_GET_PHASESTARTTIME_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PrizeWheelInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrizeWheelInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PrizeWheelInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PrizeDrawingInfo(::Proto::PrizeWheelDrawingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_SET_PRIZEDRAWINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PrizeWheelDrawingInfo* get_DrawingInfo()
		{
			return ((::Proto::PrizeWheelDrawingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_GET_DRAWINGINFO_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PrizeWheelInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrizeWheelInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PrizeWheelInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PrizeWheelInfoNotify* Clone()
		{
			return ((::Proto::PrizeWheelInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::PrizeWheelPhaseStatus get_PhaseStatus()
		{
			return ((::Proto::PrizeWheelPhaseStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_GET_PHASESTATUS_OFFSET))(this);
		}

		::Proto::PrizeWheelDrawingInfo* get_PrizeDrawingInfo()
		{
			return ((::Proto::PrizeWheelDrawingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_GET_PRIZEDRAWINGINFO_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::PrizeWheelFundingInfo* get_PrizeFundingInfo()
		{
			return ((::Proto::PrizeWheelFundingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_GET_PRIZEFUNDINGINFO_OFFSET))(this);
		}

		::System::Void ClearPhaseData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_CLEARPHASEDATA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PrizeWheelInfoNotify* CreateInstance()
		{
			return ((::Proto::PrizeWheelInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PrizeFundingInfo(::Proto::PrizeWheelFundingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelFundingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_SET_PRIZEFUNDINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PrizeWheelFundingInfo* get_FundingInfo()
		{
			return ((::Proto::PrizeWheelFundingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY_GET_FUNDINGINFO_OFFSET))(this);
		}
	};
}
