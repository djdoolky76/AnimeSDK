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
namespace Proto { class ActivityComponentData; }
namespace Proto { class ActivityCustomData; }
namespace Proto { class ActivityTimeRange; }
namespace System { class String; }

#define PROTO_ACTIVITYADVANCEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x814CAA0)
#define PROTO_ACTIVITYADVANCEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x814C260)
#define PROTO_ACTIVITYADVANCEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x814CC30)
#define PROTO_ACTIVITYADVANCEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x814C9B0)
#define PROTO_ACTIVITYADVANCEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x814D840)
#define PROTO_ACTIVITYADVANCEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x814D440)
#define PROTO_ACTIVITYADVANCEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x814DB70)
#define PROTO_ACTIVITYADVANCEINFO_GET_CLOSETRACKERID_OFFSET UNITYSDK_OFFSET(0x814C590)
#define PROTO_ACTIVITYADVANCEINFO_GET_COMPONENTDATA_OFFSET UNITYSDK_OFFSET(0x814CAB0)
#define PROTO_ACTIVITYADVANCEINFO_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x814C580)
#define PROTO_ACTIVITYADVANCEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x814CB00)
#define PROTO_ACTIVITYADVANCEINFO_GET_FINISHTRACKERID_OFFSET UNITYSDK_OFFSET(0x814CC20)
#define PROTO_ACTIVITYADVANCEINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x814C250)
#define PROTO_ACTIVITYADVANCEINFO_GET_OPENTRACKERID_OFFSET UNITYSDK_OFFSET(0x814C7D0)
#define PROTO_ACTIVITYADVANCEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x814C980)
#define PROTO_ACTIVITYADVANCEINFO_GET_TIMERANGE_OFFSET UNITYSDK_OFFSET(0x814DB50)
#define PROTO_ACTIVITYADVANCEINFO_GET_UNLOCKTRACKERID_OFFSET UNITYSDK_OFFSET(0x814DB60)
#define PROTO_ACTIVITYADVANCEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x814D9F0)
#define PROTO_ACTIVITYADVANCEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x814C810)
#define PROTO_ACTIVITYADVANCEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x814CA20)
#define PROTO_ACTIVITYADVANCEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x814D9A0)
#define PROTO_ACTIVITYADVANCEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x814C5B0)
#define PROTO_ACTIVITYADVANCEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x814CEC0)
#define PROTO_ACTIVITYADVANCEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x814CAD0)
#define PROTO_ACTIVITYADVANCEINFO_SET_CLOSETRACKERID_OFFSET UNITYSDK_OFFSET(0x814D430)
#define PROTO_ACTIVITYADVANCEINFO_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x814C7C0)
#define PROTO_ACTIVITYADVANCEINFO_SET_FINISHTRACKERID_OFFSET UNITYSDK_OFFSET(0x814C970)
#define PROTO_ACTIVITYADVANCEINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x814CAC0)
#define PROTO_ACTIVITYADVANCEINFO_SET_OPENTRACKERID_OFFSET UNITYSDK_OFFSET(0x814DB80)
#define PROTO_ACTIVITYADVANCEINFO_SET_TIMERANGE_OFFSET UNITYSDK_OFFSET(0x814CA90)
#define PROTO_ACTIVITYADVANCEINFO_SET_UNLOCKTRACKERID_OFFSET UNITYSDK_OFFSET(0x814C5A0)
#define PROTO_ACTIVITYADVANCEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x814C7E0)
#define PROTO_ACTIVITYADVANCEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x814DB20)
#define PROTO_ACTIVITYADVANCEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x814D750)
#define PROTO_ACTIVITYADVANCEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x814C040)
#define PROTO_ACTIVITYADVANCEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x814BF70)

namespace Proto
{
	inline static constexpr unsigned int ActivityAdvanceInfo_TypeDefinitionIndex = 27859;

	class ActivityAdvanceInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ActivityComponentData*>** StaticGet__repeated_componentData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ActivityComponentData*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityAdvanceInfo_TypeDefinitionIndex)->GetStaticField(0x1C450, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityAdvanceInfo_TypeDefinitionIndex)->GetStaticField(0x1C458, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>* componentData_; // 0x20
		::Proto::ActivityCustomData* customData_; // 0x28
		::Proto::ActivityTimeRange* timeRange_; // 0x30
		::System::UInt32 id_; // 0x38
		::System::UInt32 finishTrackerId_; // 0x3C
		::System::UInt32 openTrackerId_; // 0x40
		::System::UInt32 closeTrackerId_; // 0x44
		::System::UInt32 unlockTrackerId_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityAdvanceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO__CCTOR_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_ID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ActivityCustomData* get_CustomData()
		{
			return ((::Proto::ActivityCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_CUSTOMDATA_OFFSET))(this);
		}

		::System::UInt32 get_CloseTrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_CLOSETRACKERID_OFFSET))(this);
		}

		::System::Void set_UnlockTrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_SET_UNLOCKTRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CustomData(::Proto::ActivityCustomData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCustomData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_SET_CUSTOMDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OpenTrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_OPENTRACKERID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ActivityAdvanceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FinishTrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_SET_FINISHTRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_PARSER_OFFSET))();
		}

		::Proto::ActivityAdvanceInfo* Clone()
		{
			return ((::Proto::ActivityAdvanceInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_TimeRange(::Proto::ActivityTimeRange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTimeRange*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_SET_TIMERANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>* get_ComponentData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_COMPONENTDATA_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_FinishTrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_FINISHTRACKERID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CloseTrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_SET_CLOSETRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityAdvanceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ActivityAdvanceInfo* CreateInstance()
		{
			return ((::Proto::ActivityAdvanceInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivityTimeRange* get_TimeRange()
		{
			return ((::Proto::ActivityTimeRange*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_TIMERANGE_OFFSET))(this);
		}

		::System::UInt32 get_UnlockTrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_GET_UNLOCKTRACKERID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityAdvanceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ActivityAdvanceInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_OpenTrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_SET_OPENTRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityAdvanceInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityAdvanceInfo*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYADVANCEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
