#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ActivityState.h"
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

#define PROTO_ACTIVITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72E19B0)
#define PROTO_ACTIVITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72E1CE0)
#define PROTO_ACTIVITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x72E29D0)
#define PROTO_ACTIVITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x72E19D0)
#define PROTO_ACTIVITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E1340)
#define PROTO_ACTIVITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72E20B0)
#define PROTO_ACTIVITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E20A0)
#define PROTO_ACTIVITYINFO_GET_CLOSETRACKERID_OFFSET UNITYSDK_OFFSET(0x72E1AC0)
#define PROTO_ACTIVITYINFO_GET_COMPONENTDATA_OFFSET UNITYSDK_OFFSET(0x72E2090)
#define PROTO_ACTIVITYINFO_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x72E30A0)
#define PROTO_ACTIVITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E1820)
#define PROTO_ACTIVITYINFO_GET_FINISHTRACKERID_OFFSET UNITYSDK_OFFSET(0x72E3090)
#define PROTO_ACTIVITYINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x72E1AB0)
#define PROTO_ACTIVITYINFO_GET_OPENTRACKERID_OFFSET UNITYSDK_OFFSET(0x72E3080)
#define PROTO_ACTIVITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72E3050)
#define PROTO_ACTIVITYINFO_GET_STATE_OFFSET UNITYSDK_OFFSET(0x72E19C0)
#define PROTO_ACTIVITYINFO_GET_TIMERANGE_OFFSET UNITYSDK_OFFSET(0x72E3040)
#define PROTO_ACTIVITYINFO_GET_UNLOCKTRACKERID_OFFSET UNITYSDK_OFFSET(0x72E2F00)
#define PROTO_ACTIVITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72E2F10)
#define PROTO_ACTIVITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E2C70)
#define PROTO_ACTIVITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72E1A40)
#define PROTO_ACTIVITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E14A0)
#define PROTO_ACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E1AD0)
#define PROTO_ACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72E23D0)
#define PROTO_ACTIVITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E17F0)
#define PROTO_ACTIVITYINFO_SET_CLOSETRACKERID_OFFSET UNITYSDK_OFFSET(0x72E2EE0)
#define PROTO_ACTIVITYINFO_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x72E2C60)
#define PROTO_ACTIVITYINFO_SET_FINISHTRACKERID_OFFSET UNITYSDK_OFFSET(0x72E15C0)
#define PROTO_ACTIVITYINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x72E2DE0)
#define PROTO_ACTIVITYINFO_SET_OPENTRACKERID_OFFSET UNITYSDK_OFFSET(0x72E2EF0)
#define PROTO_ACTIVITYINFO_SET_STATE_OFFSET UNITYSDK_OFFSET(0x72E1970)
#define PROTO_ACTIVITYINFO_SET_TIMERANGE_OFFSET UNITYSDK_OFFSET(0x72E29C0)
#define PROTO_ACTIVITYINFO_SET_UNLOCKTRACKERID_OFFSET UNITYSDK_OFFSET(0x72E17E0)
#define PROTO_ACTIVITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72E1940)
#define PROTO_ACTIVITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x72E1980)
#define PROTO_ACTIVITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x72E2DF0)
#define PROTO_ACTIVITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72E14F0)
#define PROTO_ACTIVITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x72E15D0)

namespace Proto
{
	inline static constexpr unsigned int ActivityInfo_TypeDefinitionIndex = 36995;

	class ActivityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ActivityComponentData*>** StaticGet__repeated_componentData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ActivityComponentData*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityInfo_TypeDefinitionIndex)->GetStaticField(0x1C530, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityInfo_TypeDefinitionIndex)->GetStaticField(0x1C538, 2);
		}
		::Proto::ActivityTimeRange* timeRange_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>* componentData_; // 0x28
		::Proto::ActivityCustomData* customData_; // 0x30
		::System::UInt32 closeTrackerId_; // 0x38
		::System::UInt32 openTrackerId_; // 0x3C
		::Proto::ActivityState state_; // 0x40
		::System::UInt32 finishTrackerId_; // 0x44
		::System::UInt32 id_; // 0x48
		::System::UInt32 unlockTrackerId_; // 0x4C

		::System::Void _ctor(::Proto::ActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO__CCTOR_OFFSET))();
		}

		static ::Proto::ActivityInfo* CreateInstance()
		{
			return ((::Proto::ActivityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_FinishTrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_SET_FINISHTRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UnlockTrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_SET_UNLOCKTRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_State(::Proto::ActivityState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityState))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivityState get_State()
		{
			return ((::Proto::ActivityState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_STATE_OFFSET))(this);
		}

		::Proto::ActivityInfo* Clone()
		{
			return ((::Proto::ActivityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_CloseTrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_CLOSETRACKERID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>* get_ComponentData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityComponentData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_COMPONENTDATA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityInfo*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::ActivityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TimeRange(::Proto::ActivityTimeRange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTimeRange*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_SET_TIMERANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_CustomData(::Proto::ActivityCustomData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCustomData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_SET_CUSTOMDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CloseTrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_SET_CLOSETRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OpenTrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_SET_OPENTRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_UnlockTrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_UNLOCKTRACKERID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ActivityTimeRange* get_TimeRange()
		{
			return ((::Proto::ActivityTimeRange*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_TIMERANGE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_OpenTrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_OPENTRACKERID_OFFSET))(this);
		}

		::System::UInt32 get_FinishTrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_FINISHTRACKERID_OFFSET))(this);
		}

		::Proto::ActivityCustomData* get_CustomData()
		{
			return ((::Proto::ActivityCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO_GET_CUSTOMDATA_OFFSET))(this);
		}
	};
}
