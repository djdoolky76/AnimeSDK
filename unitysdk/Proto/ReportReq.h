#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/ReportReq_OptionalTargetOneofCase.h"
#include "unitysdk/Proto/ReportRoleType.h"
#include "unitysdk/Proto/ReportSnapshotVerifyState.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ClientStarMessageReportTarget; }
namespace Proto { class ReportAroundMessage; }
namespace Proto { class ReportTargetBestieMoment; }
namespace Proto { class ReportTargetBlueprint; }
namespace Proto { class ReportTargetHomeland; }
namespace Proto { class ReportTargetLanternWish; }
namespace Proto { class ReportTargetLittlePlanet; }
namespace Proto { class ReportTargetPhoto; }
namespace Proto { class ReportTargetSecretSanta; }
namespace Proto { class ReportTargetStationMessage; }
namespace Proto { class ReportTargetStationNote; }
namespace Proto { class ReportTargetStationPromo; }
namespace Proto { class ReportTargetXhs; }
namespace Proto { class ReportTargetXhsHomepageBg; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_REPORTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64E1160)
#define PROTO_REPORTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64E39A0)
#define PROTO_REPORTREQ_CLEAROPTIONALTARGET_OFFSET UNITYSDK_OFFSET(0x64E1C10)
#define PROTO_REPORTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64DEE60)
#define PROTO_REPORTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64E1180)
#define PROTO_REPORTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64E51A0)
#define PROTO_REPORTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64E1EF0)
#define PROTO_REPORTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64E5110)
#define PROTO_REPORTREQ_GET_AROUNDMESSAGELIST_OFFSET UNITYSDK_OFFSET(0x64E1100)
#define PROTO_REPORTREQ_GET_BESTIEMOMENTTARGET_OFFSET UNITYSDK_OFFSET(0x64DF880)
#define PROTO_REPORTREQ_GET_BLUEPRINTTARGET_OFFSET UNITYSDK_OFFSET(0x64DFAC0)
#define PROTO_REPORTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64E1C60)
#define PROTO_REPORTREQ_GET_HOMELANDTARGET_OFFSET UNITYSDK_OFFSET(0x64DF8E0)
#define PROTO_REPORTREQ_GET_LANTERNWISHTARGET_OFFSET UNITYSDK_OFFSET(0x64DF9A0)
#define PROTO_REPORTREQ_GET_LITTLEPLANETTARGET_OFFSET UNITYSDK_OFFSET(0x64DFB20)
#define PROTO_REPORTREQ_GET_OPTIONALTARGETCASE_OFFSET UNITYSDK_OFFSET(0x64DEE20)
#define PROTO_REPORTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64DED50)
#define PROTO_REPORTREQ_GET_PHOTOTARGET_OFFSET UNITYSDK_OFFSET(0x64DF7C0)
#define PROTO_REPORTREQ_GET_REPORTCONTENT_OFFSET UNITYSDK_OFFSET(0x64E4420)
#define PROTO_REPORTREQ_GET_REPORTMESSAGE_OFFSET UNITYSDK_OFFSET(0x64E1110)
#define PROTO_REPORTREQ_GET_REPORTREASON_OFFSET UNITYSDK_OFFSET(0x64E1170)
#define PROTO_REPORTREQ_GET_REPORTTYPE_OFFSET UNITYSDK_OFFSET(0x64E1D80)
#define PROTO_REPORTREQ_GET_REPORTUID_OFFSET UNITYSDK_OFFSET(0x64E5120)
#define PROTO_REPORTREQ_GET_REPORTVIEWSNAPSHOTVERIFYSTATE_OFFSET UNITYSDK_OFFSET(0x64E1120)
#define PROTO_REPORTREQ_GET_SECRETSANTATARGET_OFFSET UNITYSDK_OFFSET(0x64DFB80)
#define PROTO_REPORTREQ_GET_SNAPSHOTURL_OFFSET UNITYSDK_OFFSET(0x64E4430)
#define PROTO_REPORTREQ_GET_STARMESSAGETARGET_OFFSET UNITYSDK_OFFSET(0x64DF760)
#define PROTO_REPORTREQ_GET_STATIONMESSAGETARGET_OFFSET UNITYSDK_OFFSET(0x64DF940)
#define PROTO_REPORTREQ_GET_STATIONNOTETARGET_OFFSET UNITYSDK_OFFSET(0x64DED90)
#define PROTO_REPORTREQ_GET_STATIONPROMOTARGET_OFFSET UNITYSDK_OFFSET(0x64DFA60)
#define PROTO_REPORTREQ_GET_TARGETROLE_OFFSET UNITYSDK_OFFSET(0x64DEE10)
#define PROTO_REPORTREQ_GET_XHSHOMEPAGEBGTARGET_OFFSET UNITYSDK_OFFSET(0x64DFA00)
#define PROTO_REPORTREQ_GET_XHSTARGET_OFFSET UNITYSDK_OFFSET(0x64DF820)
#define PROTO_REPORTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64E5350)
#define PROTO_REPORTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64DFBE0)
#define PROTO_REPORTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64E1210)
#define PROTO_REPORTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64E5150)
#define PROTO_REPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64E2AD0)
#define PROTO_REPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64E4440)
#define PROTO_REPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64E1C20)
#define PROTO_REPORTREQ_SET_BESTIEMOMENTTARGET_OFFSET UNITYSDK_OFFSET(0x64E0FE0)
#define PROTO_REPORTREQ_SET_BLUEPRINTTARGET_OFFSET UNITYSDK_OFFSET(0x64E10A0)
#define PROTO_REPORTREQ_SET_HOMELANDTARGET_OFFSET UNITYSDK_OFFSET(0x64E1000)
#define PROTO_REPORTREQ_SET_LANTERNWISHTARGET_OFFSET UNITYSDK_OFFSET(0x64E1040)
#define PROTO_REPORTREQ_SET_LITTLEPLANETTARGET_OFFSET UNITYSDK_OFFSET(0x64E10C0)
#define PROTO_REPORTREQ_SET_PHOTOTARGET_OFFSET UNITYSDK_OFFSET(0x64DEDF0)
#define PROTO_REPORTREQ_SET_REPORTCONTENT_OFFSET UNITYSDK_OFFSET(0x64E0EB0)
#define PROTO_REPORTREQ_SET_REPORTMESSAGE_OFFSET UNITYSDK_OFFSET(0x64E0F00)
#define PROTO_REPORTREQ_SET_REPORTREASON_OFFSET UNITYSDK_OFFSET(0x64E4410)
#define PROTO_REPORTREQ_SET_REPORTTYPE_OFFSET UNITYSDK_OFFSET(0x64E5480)
#define PROTO_REPORTREQ_SET_REPORTUID_OFFSET UNITYSDK_OFFSET(0x64DEE30)
#define PROTO_REPORTREQ_SET_REPORTVIEWSNAPSHOTVERIFYSTATE_OFFSET UNITYSDK_OFFSET(0x64E5140)
#define PROTO_REPORTREQ_SET_SECRETSANTATARGET_OFFSET UNITYSDK_OFFSET(0x64E10E0)
#define PROTO_REPORTREQ_SET_SNAPSHOTURL_OFFSET UNITYSDK_OFFSET(0x64E0F50)
#define PROTO_REPORTREQ_SET_STARMESSAGETARGET_OFFSET UNITYSDK_OFFSET(0x64E0FA0)
#define PROTO_REPORTREQ_SET_STATIONMESSAGETARGET_OFFSET UNITYSDK_OFFSET(0x64E1020)
#define PROTO_REPORTREQ_SET_STATIONNOTETARGET_OFFSET UNITYSDK_OFFSET(0x64E1080)
#define PROTO_REPORTREQ_SET_STATIONPROMOTARGET_OFFSET UNITYSDK_OFFSET(0x64DEE40)
#define PROTO_REPORTREQ_SET_TARGETROLE_OFFSET UNITYSDK_OFFSET(0x64E5130)
#define PROTO_REPORTREQ_SET_XHSHOMEPAGEBGTARGET_OFFSET UNITYSDK_OFFSET(0x64E1060)
#define PROTO_REPORTREQ_SET_XHSTARGET_OFFSET UNITYSDK_OFFSET(0x64E0FC0)
#define PROTO_REPORTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64E1EC0)
#define PROTO_REPORTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64E1130)
#define PROTO_REPORTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64E1D90)
#define PROTO_REPORTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64E29E0)
#define PROTO_REPORTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64E1280)

namespace Proto
{
	inline static constexpr unsigned int ReportReq_TypeDefinitionIndex = 29911;

	class ReportReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportReq_TypeDefinitionIndex)->GetStaticField(0x14890, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ReportAroundMessage*>** StaticGet__repeated_aroundMessageList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ReportAroundMessage*>**)Il2CppClass::FromTypeDefinitionIndex(ReportReq_TypeDefinitionIndex)->GetStaticField(0x14898, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ReportAroundMessage*>* aroundMessageList_; // 0x20
		::System::Object* optionalTarget_; // 0x28
		::System::String* reportContent_; // 0x30
		::System::String* reportMessage_; // 0x38
		::System::String* snapshotUrl_; // 0x40
		::System::UInt32 reportUid_; // 0x48
		::Proto::ReportReq_OptionalTargetOneofCase optionalTargetCase_; // 0x4C
		::Proto::ReportSnapshotVerifyState reportViewSnapshotVerifyState_; // 0x50
		::Proto::ReportRoleType targetRole_; // 0x54
		::System::UInt32 reportReason_; // 0x58
		::System::UInt32 reportType_; // 0x5C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_PARSER_OFFSET))();
		}

		::Proto::ReportTargetStationNote* get_StationNoteTarget()
		{
			return ((::Proto::ReportTargetStationNote*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_STATIONNOTETARGET_OFFSET))(this);
		}

		::System::Void set_PhotoTarget(::Proto::ReportTargetPhoto* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetPhoto*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_PHOTOTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReportRoleType get_TargetRole()
		{
			return ((::Proto::ReportRoleType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_TARGETROLE_OFFSET))(this);
		}

		::Proto::ReportReq_OptionalTargetOneofCase get_OptionalTargetCase()
		{
			return ((::Proto::ReportReq_OptionalTargetOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_OPTIONALTARGETCASE_OFFSET))(this);
		}

		::System::Void set_ReportUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_REPORTUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StationPromoTarget(::Proto::ReportTargetStationPromo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationPromo*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_STATIONPROMOTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::ReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ReportAroundMessage*>* get_AroundMessageList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ReportAroundMessage*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_AROUNDMESSAGELIST_OFFSET))(this);
		}

		::Proto::ClientStarMessageReportTarget* get_StarMessageTarget()
		{
			return ((::Proto::ClientStarMessageReportTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_STARMESSAGETARGET_OFFSET))(this);
		}

		::System::String* get_ReportMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_REPORTMESSAGE_OFFSET))(this);
		}

		::Proto::ReportTargetStationPromo* get_StationPromoTarget()
		{
			return ((::Proto::ReportTargetStationPromo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_STATIONPROMOTARGET_OFFSET))(this);
		}

		::System::Void set_StarMessageTarget(::Proto::ClientStarMessageReportTarget* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReportTarget*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_STARMESSAGETARGET_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReportTargetBestieMoment* get_BestieMomentTarget()
		{
			return ((::Proto::ReportTargetBestieMoment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_BESTIEMOMENTTARGET_OFFSET))(this);
		}

		::Proto::ReportSnapshotVerifyState get_ReportViewSnapshotVerifyState()
		{
			return ((::Proto::ReportSnapshotVerifyState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_REPORTVIEWSNAPSHOTVERIFYSTATE_OFFSET))(this);
		}

		::System::Void set_StationNoteTarget(::Proto::ReportTargetStationNote* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationNote*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_STATIONNOTETARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_XhsTarget(::Proto::ReportTargetXhs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhs*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_XHSTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LittlePlanetTarget(::Proto::ReportTargetLittlePlanet* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLittlePlanet*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_LITTLEPLANETTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReportTargetHomeland* get_HomelandTarget()
		{
			return ((::Proto::ReportTargetHomeland*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_HOMELANDTARGET_OFFSET))(this);
		}

		::System::Void set_ReportContent(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_REPORTCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ReportReason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_REPORTREASON_OFFSET))(this);
		}

		::Proto::ReportReq* Clone()
		{
			return ((::Proto::ReportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_CLONE_OFFSET))(this);
		}

		::System::Void ClearOptionalTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_CLEAROPTIONALTARGET_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ReportType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_REPORTTYPE_OFFSET))(this);
		}

		::System::Void set_SnapshotUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_SNAPSHOTURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_XhsHomepageBgTarget(::Proto::ReportTargetXhsHomepageBg* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetXhsHomepageBg*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_XHSHOMEPAGEBGTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ReportReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BestieMomentTarget(::Proto::ReportTargetBestieMoment* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_BESTIEMOMENTTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StationMessageTarget(::Proto::ReportTargetStationMessage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationMessage*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_STATIONMESSAGETARGET_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReportTargetPhoto* get_PhotoTarget()
		{
			return ((::Proto::ReportTargetPhoto*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_PHOTOTARGET_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ReportTargetStationMessage* get_StationMessageTarget()
		{
			return ((::Proto::ReportTargetStationMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_STATIONMESSAGETARGET_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ReportTargetXhsHomepageBg* get_XhsHomepageBgTarget()
		{
			return ((::Proto::ReportTargetXhsHomepageBg*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_XHSHOMEPAGEBGTARGET_OFFSET))(this);
		}

		::System::Void set_ReportReason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_REPORTREASON_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReportTargetBlueprint* get_BlueprintTarget()
		{
			return ((::Proto::ReportTargetBlueprint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_BLUEPRINTTARGET_OFFSET))(this);
		}

		::System::String* get_ReportContent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_REPORTCONTENT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_SnapshotUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_SNAPSHOTURL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReportTargetXhs* get_XhsTarget()
		{
			return ((::Proto::ReportTargetXhs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_XHSTARGET_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ReportReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ReportTargetLanternWish* get_LanternWishTarget()
		{
			return ((::Proto::ReportTargetLanternWish*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_LANTERNWISHTARGET_OFFSET))(this);
		}

		::System::UInt32 get_ReportUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_REPORTUID_OFFSET))(this);
		}

		::System::Void set_LanternWishTarget(::Proto::ReportTargetLanternWish* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLanternWish*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_LANTERNWISHTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BlueprintTarget(::Proto::ReportTargetBlueprint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetBlueprint*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_BLUEPRINTTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HomelandTarget(::Proto::ReportTargetHomeland* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetHomeland*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_HOMELANDTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetRole(::Proto::ReportRoleType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportRoleType))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_TARGETROLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReportMessage(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_REPORTMESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SecretSantaTarget(::Proto::ReportTargetSecretSanta* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetSecretSanta*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_SECRETSANTATARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReportViewSnapshotVerifyState(::Proto::ReportSnapshotVerifyState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportSnapshotVerifyState))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_REPORTVIEWSNAPSHOTVERIFYSTATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReportTargetLittlePlanet* get_LittlePlanetTarget()
		{
			return ((::Proto::ReportTargetLittlePlanet*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_LITTLEPLANETTARGET_OFFSET))(this);
		}

		::Proto::ReportTargetSecretSanta* get_SecretSantaTarget()
		{
			return ((::Proto::ReportTargetSecretSanta*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_GET_SECRETSANTATARGET_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ReportReq* CreateInstance()
		{
			return ((::Proto::ReportReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ReportType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ_SET_REPORTTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
