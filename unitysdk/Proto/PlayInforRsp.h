#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LimbsData; }
namespace Proto { class Pos; }
namespace Proto { class PosF; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYINFORRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x807C690)
#define PROTO_PLAYINFORRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x807E190)
#define PROTO_PLAYINFORRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x807F9F0)
#define PROTO_PLAYINFORRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x807C730)
#define PROTO_PLAYINFORRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x807FD00)
#define PROTO_PLAYINFORRSP_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x807C6C0)
#define PROTO_PLAYINFORRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x807F220)
#define PROTO_PLAYINFORRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x807CA30)
#define PROTO_PLAYINFORRSP_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x807C6B0)
#define PROTO_PLAYINFORRSP_GET_BIRTHDAYTIM_OFFSET UNITYSDK_OFFSET(0x807C6E0)
#define PROTO_PLAYINFORRSP_GET_BODYDATA_OFFSET UNITYSDK_OFFSET(0x807FCE0)
#define PROTO_PLAYINFORRSP_GET_CREATESTEP_OFFSET UNITYSDK_OFFSET(0x807D9B0)
#define PROTO_PLAYINFORRSP_GET_DAILYFIRSTLOGINTIME_OFFSET UNITYSDK_OFFSET(0x807F5F0)
#define PROTO_PLAYINFORRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x807F620)
#define PROTO_PLAYINFORRSP_GET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x807CA40)
#define PROTO_PLAYINFORRSP_GET_GUID_OFFSET UNITYSDK_OFFSET(0x807CA50)
#define PROTO_PLAYINFORRSP_GET_HAVECREATEPLAY_OFFSET UNITYSDK_OFFSET(0x807C6F0)
#define PROTO_PLAYINFORRSP_GET_HOUSELEVEL_OFFSET UNITYSDK_OFFSET(0x807DA00)
#define PROTO_PLAYINFORRSP_GET_HP_OFFSET UNITYSDK_OFFSET(0x807FCF0)
#define PROTO_PLAYINFORRSP_GET_ISDAILYFIRSTLOGIN_OFFSET UNITYSDK_OFFSET(0x807E160)
#define PROTO_PLAYINFORRSP_GET_LASTBUFFID_OFFSET UNITYSDK_OFFSET(0x807D990)
#define PROTO_PLAYINFORRSP_GET_LASTMAPID_OFFSET UNITYSDK_OFFSET(0x807F5B0)
#define PROTO_PLAYINFORRSP_GET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x807D970)
#define PROTO_PLAYINFORRSP_GET_MAPID_OFFSET UNITYSDK_OFFSET(0x807FCD0)
#define PROTO_PLAYINFORRSP_GET_MOVEID_OFFSET UNITYSDK_OFFSET(0x807CA20)
#define PROTO_PLAYINFORRSP_GET_MULTIWORLDVERSION_OFFSET UNITYSDK_OFFSET(0x807D9A0)
#define PROTO_PLAYINFORRSP_GET_MYPOS_OFFSET UNITYSDK_OFFSET(0x807F920)
#define PROTO_PLAYINFORRSP_GET_NAMEID_OFFSET UNITYSDK_OFFSET(0x807F030)
#define PROTO_PLAYINFORRSP_GET_NEWBODYDATA_OFFSET UNITYSDK_OFFSET(0x807E180)
#define PROTO_PLAYINFORRSP_GET_NEWPOS_OFFSET UNITYSDK_OFFSET(0x807E170)
#define PROTO_PLAYINFORRSP_GET_NEXTRENAMEMAINLANDTIME_OFFSET UNITYSDK_OFFSET(0x807C160)
#define PROTO_PLAYINFORRSP_GET_NEXTRENAMETIME_OFFSET UNITYSDK_OFFSET(0x807C710)
#define PROTO_PLAYINFORRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x807F930)
#define PROTO_PLAYINFORRSP_GET_REDDOTLIST_OFFSET UNITYSDK_OFFSET(0x807CA00)
#define PROTO_PLAYINFORRSP_GET_REDDOTMAP_OFFSET UNITYSDK_OFFSET(0x807C720)
#define PROTO_PLAYINFORRSP_GET_REGISTERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x807C180)
#define PROTO_PLAYINFORRSP_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x807F9D0)
#define PROTO_PLAYINFORRSP_GET_SERVERMULTIWORLDVERSION_OFFSET UNITYSDK_OFFSET(0x807CA10)
#define PROTO_PLAYINFORRSP_GET_UID_OFFSET UNITYSDK_OFFSET(0x807CA60)
#define PROTO_PLAYINFORRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x807EF00)
#define PROTO_PLAYINFORRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x807C190)
#define PROTO_PLAYINFORRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x807C7A0)
#define PROTO_PLAYINFORRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x807F8D0)
#define PROTO_PLAYINFORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x807DA20)
#define PROTO_PLAYINFORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x807CA80)
#define PROTO_PLAYINFORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x807F970)
#define PROTO_PLAYINFORRSP_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x807F9C0)
#define PROTO_PLAYINFORRSP_SET_BIRTHDAYTIM_OFFSET UNITYSDK_OFFSET(0x807F960)
#define PROTO_PLAYINFORRSP_SET_CREATESTEP_OFFSET UNITYSDK_OFFSET(0x807D9F0)
#define PROTO_PLAYINFORRSP_SET_DAILYFIRSTLOGINTIME_OFFSET UNITYSDK_OFFSET(0x807CA70)
#define PROTO_PLAYINFORRSP_SET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x807F5E0)
#define PROTO_PLAYINFORRSP_SET_GUID_OFFSET UNITYSDK_OFFSET(0x807C170)
#define PROTO_PLAYINFORRSP_SET_HAVECREATEPLAY_OFFSET UNITYSDK_OFFSET(0x807F9A0)
#define PROTO_PLAYINFORRSP_SET_HOUSELEVEL_OFFSET UNITYSDK_OFFSET(0x807C6D0)
#define PROTO_PLAYINFORRSP_SET_HP_OFFSET UNITYSDK_OFFSET(0x807F040)
#define PROTO_PLAYINFORRSP_SET_ISDAILYFIRSTLOGIN_OFFSET UNITYSDK_OFFSET(0x807EEF0)
#define PROTO_PLAYINFORRSP_SET_LASTBUFFID_OFFSET UNITYSDK_OFFSET(0x807FD80)
#define PROTO_PLAYINFORRSP_SET_LASTMAPID_OFFSET UNITYSDK_OFFSET(0x807F9E0)
#define PROTO_PLAYINFORRSP_SET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x807C600)
#define PROTO_PLAYINFORRSP_SET_MAPID_OFFSET UNITYSDK_OFFSET(0x807C650)
#define PROTO_PLAYINFORRSP_SET_MOVEID_OFFSET UNITYSDK_OFFSET(0x807DA10)
#define PROTO_PLAYINFORRSP_SET_MULTIWORLDVERSION_OFFSET UNITYSDK_OFFSET(0x807F5C0)
#define PROTO_PLAYINFORRSP_SET_MYPOS_OFFSET UNITYSDK_OFFSET(0x807F9B0)
#define PROTO_PLAYINFORRSP_SET_NAMEID_OFFSET UNITYSDK_OFFSET(0x807C5B0)
#define PROTO_PLAYINFORRSP_SET_NEWPOS_OFFSET UNITYSDK_OFFSET(0x807D980)
#define PROTO_PLAYINFORRSP_SET_NEXTRENAMEMAINLANDTIME_OFFSET UNITYSDK_OFFSET(0x807F610)
#define PROTO_PLAYINFORRSP_SET_NEXTRENAMETIME_OFFSET UNITYSDK_OFFSET(0x807F600)
#define PROTO_PLAYINFORRSP_SET_REGISTERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x807F050)
#define PROTO_PLAYINFORRSP_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x807C700)
#define PROTO_PLAYINFORRSP_SET_SERVERMULTIWORLDVERSION_OFFSET UNITYSDK_OFFSET(0x807C6A0)
#define PROTO_PLAYINFORRSP_SET_UID_OFFSET UNITYSDK_OFFSET(0x807F5D0)
#define PROTO_PLAYINFORRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x807D9C0)
#define PROTO_PLAYINFORRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x807C660)
#define PROTO_PLAYINFORRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x807F060)
#define PROTO_PLAYINFORRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x807F740)
#define PROTO_PLAYINFORRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x807C810)

namespace Proto
{
	inline static constexpr unsigned int PlayInforRsp_TypeDefinitionIndex = 40569;

	class PlayInforRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_newBodyData_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayInforRsp_TypeDefinitionIndex)->GetStaticField(0x1EEB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_redDotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayInforRsp_TypeDefinitionIndex)->GetStaticField(0x1EEB8, 2);
		}
		static ::System::Object** StaticGet__map_redDotMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayInforRsp_TypeDefinitionIndex)->GetStaticField(0x1EEC0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayInforRsp_TypeDefinitionIndex)->GetStaticField(0x1EEC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_bodyData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PlayInforRsp_TypeDefinitionIndex)->GetStaticField(0x1EED0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* redDotList_; // 0x20
		::Proto::Pos* mypos_; // 0x28
		::System::String* nameID_; // 0x30
		::System::String* mainLandName_; // 0x38
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>* newBodyData_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* bodyData_; // 0x48
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* redDotMap_; // 0x50
		::Proto::PosF* newPos_; // 0x58
		::System::UInt64 uID_; // 0x60
		::miHoYo::HYG::FaceDir faceDir; // 0x68
		::System::UInt32 hp_; // 0x6C
		::System::UInt64 dailyFirstLoginTime_; // 0x70
		::System::Boolean isDailyFirstLogin_; // 0x78
		::System::Boolean haveCreatePlay_; // 0x79
		::System::Byte _padding0[0x2];
		::System::UInt32 galaxyType_; // 0x7C
		::System::UInt32 multiWorldVersion_; // 0x80
		::System::UInt32 avatarID_; // 0x84
		::System::UInt64 nextRenameTime_; // 0x88
		::System::UInt32 lastMapID_; // 0x90
		::System::UInt32 lastBuffID_; // 0x94
		::System::UInt64 registerTimestamp_; // 0x98
		::System::UInt64 nextRenameMainlandTime_; // 0xA0
		::System::UInt32 serverMultiWorldVersion_; // 0xA8
		::System::UInt32 moveId_; // 0xAC
		::System::UInt64 birthdayTim_; // 0xB0
		::System::UInt64 guid_; // 0xB8
		::System::UInt64 sceneInstanceId_; // 0xC0
		::System::UInt32 houseLevel_; // 0xC8
		::System::UInt32 createStep_; // 0xCC
		::System::UInt32 mapID_; // 0xD0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayInforRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayInforRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_NextRenameMainlandTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_NEXTRENAMEMAINLANDTIME_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_RegisterTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_REGISTERTIMESTAMP_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayInforRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayInforRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MapID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_MAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ServerMultiWorldVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_SERVERMULTIWORLDVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_AVATARID_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void set_HouseLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_HOUSELEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_BirthdayTim()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_BIRTHDAYTIM_OFFSET))(this);
		}

		::System::Void set_NameID(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_NAMEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_HaveCreatePlay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_HAVECREATEPLAY_OFFSET))(this);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_NextRenameTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_NEXTRENAMETIME_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_RedDotMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_REDDOTMAP_OFFSET))(this);
		}

		::Proto::PlayInforRsp* Clone()
		{
			return ((::Proto::PlayInforRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RedDotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_REDDOTLIST_OFFSET))(this);
		}

		::System::UInt32 get_ServerMultiWorldVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_SERVERMULTIWORLDVERSION_OFFSET))(this);
		}

		::System::UInt32 get_MoveId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_MOVEID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayInforRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayInforRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GalaxyType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_GALAXYTYPE_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_GUID_OFFSET))(this);
		}

		::System::UInt64 get_UID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_UID_OFFSET))(this);
		}

		::System::Void set_DailyFirstLoginTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_DAILYFIRSTLOGINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_MainLandName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_MAINLANDNAME_OFFSET))(this);
		}

		::System::Void set_NewPos(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_NEWPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LastBuffID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_LASTBUFFID_OFFSET))(this);
		}

		::System::UInt32 get_MultiWorldVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_MULTIWORLDVERSION_OFFSET))(this);
		}

		::System::UInt32 get_CreateStep()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_CREATESTEP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CreateStep(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_CREATESTEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_HouseLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_HOUSELEVEL_OFFSET))(this);
		}

		::System::Void set_MoveId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_MOVEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsDailyFirstLogin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_ISDAILYFIRSTLOGIN_OFFSET))(this);
		}

		::Proto::PosF* get_NewPos()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_NEWPOS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>* get_NewBodyData()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_NEWBODYDATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsDailyFirstLogin(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_ISDAILYFIRSTLOGIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_NameID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_NAMEID_OFFSET))(this);
		}

		::System::Void set_Hp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_HP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RegisterTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_REGISTERTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PlayInforRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayInforRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_LastMapID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_LASTMAPID_OFFSET))(this);
		}

		::System::Void set_MultiWorldVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_MULTIWORLDVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GalaxyType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_GALAXYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_DailyFirstLoginTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_DAILYFIRSTLOGINTIME_OFFSET))(this);
		}

		::System::Void set_NextRenameTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_NEXTRENAMETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NextRenameMainlandTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_NEXTRENAMEMAINLANDTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayInforRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayInforRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::Pos* get_Mypos()
		{
			return ((::Proto::Pos*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_MYPOS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_BirthdayTim(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_BIRTHDAYTIM_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_HaveCreatePlay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_HAVECREATEPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Mypos(::Proto::Pos* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Pos*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_MYPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AvatarID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::System::Void set_LastMapID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_LASTMAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_MapID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_MAPID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayInforRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayInforRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MainLandName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_MAINLANDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_BodyData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_BODYDATA_OFFSET))(this);
		}

		::System::UInt32 get_Hp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_GET_HP_OFFSET))(this);
		}

		static ::Proto::PlayInforRsp* CreateInstance()
		{
			return ((::Proto::PlayInforRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_LastBuffID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYINFORRSP_SET_LASTBUFFID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
