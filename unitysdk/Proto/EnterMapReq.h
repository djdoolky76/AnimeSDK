#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EnterMapReq_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EnterMapReq_Types_GotoHouseScene; }
namespace Proto { class EnterMapReq_Types_GotoMainIsland; }
namespace Proto { class EnterMapReq_Types_GotoMetropolis; }
namespace Proto { class EnterMapReq_Types_GotoSceneAbort; }
namespace Proto { class EnterMapReq_Types_GotoSceneByGM; }
namespace Proto { class EnterMapReq_Types_GotoSceneByPerform; }
namespace Proto { class EnterMapReq_Types_GotoSeasonScene; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ENTERMAPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7084DA0)
#define PROTO_ENTERMAPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7083140)
#define PROTO_ENTERMAPREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7086790)
#define PROTO_ENTERMAPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7083BA0)
#define PROTO_ENTERMAPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x70868D0)
#define PROTO_ENTERMAPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70866C0)
#define PROTO_ENTERMAPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7086B10)
#define PROTO_ENTERMAPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7087DE0)
#define PROTO_ENTERMAPREQ_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x7084D90)
#define PROTO_ENTERMAPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70869F0)
#define PROTO_ENTERMAPREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7084060)
#define PROTO_ENTERMAPREQ_GET_GOTOHOUSESCENE_OFFSET UNITYSDK_OFFSET(0x7083A80)
#define PROTO_ENTERMAPREQ_GET_GOTOMAINISLAND_OFFSET UNITYSDK_OFFSET(0x7083960)
#define PROTO_ENTERMAPREQ_GET_GOTOMETROPOLIS_OFFSET UNITYSDK_OFFSET(0x70839C0)
#define PROTO_ENTERMAPREQ_GET_GOTOSCENEABORT_OFFSET UNITYSDK_OFFSET(0x7083B40)
#define PROTO_ENTERMAPREQ_GET_GOTOSCENEBYGM_OFFSET UNITYSDK_OFFSET(0x70830E0)
#define PROTO_ENTERMAPREQ_GET_GOTOSCENEBYPERFORM_OFFSET UNITYSDK_OFFSET(0x7083AE0)
#define PROTO_ENTERMAPREQ_GET_GOTOSEASONSCENE_OFFSET UNITYSDK_OFFSET(0x7083A20)
#define PROTO_ENTERMAPREQ_GET_ISMULTIWORLD_OFFSET UNITYSDK_OFFSET(0x7087E00)
#define PROTO_ENTERMAPREQ_GET_LEVELOWNERUID_OFFSET UNITYSDK_OFFSET(0x70867A0)
#define PROTO_ENTERMAPREQ_GET_OTHERUID_OFFSET UNITYSDK_OFFSET(0x7087070)
#define PROTO_ENTERMAPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7086640)
#define PROTO_ENTERMAPREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7085E60)
#define PROTO_ENTERMAPREQ_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7086770)
#define PROTO_ENTERMAPREQ_GET_TOSCENEID_OFFSET UNITYSDK_OFFSET(0x7084070)
#define PROTO_ENTERMAPREQ_GET_TOWORLDID_OFFSET UNITYSDK_OFFSET(0x7087E10)
#define PROTO_ENTERMAPREQ_GET_UID_OFFSET UNITYSDK_OFFSET(0x7086780)
#define PROTO_ENTERMAPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7087CB0)
#define PROTO_ENTERMAPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7084DB0)
#define PROTO_ENTERMAPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7086960)
#define PROTO_ENTERMAPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7084080)
#define PROTO_ENTERMAPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7085E70)
#define PROTO_ENTERMAPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70870A0)
#define PROTO_ENTERMAPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7087C70)
#define PROTO_ENTERMAPREQ_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x7087080)
#define PROTO_ENTERMAPREQ_SET_GOTOHOUSESCENE_OFFSET UNITYSDK_OFFSET(0x7084AF0)
#define PROTO_ENTERMAPREQ_SET_GOTOMAINISLAND_OFFSET UNITYSDK_OFFSET(0x70847C0)
#define PROTO_ENTERMAPREQ_SET_GOTOMETROPOLIS_OFFSET UNITYSDK_OFFSET(0x7084900)
#define PROTO_ENTERMAPREQ_SET_GOTOSCENEABORT_OFFSET UNITYSDK_OFFSET(0x7084D70)
#define PROTO_ENTERMAPREQ_SET_GOTOSCENEBYGM_OFFSET UNITYSDK_OFFSET(0x7084C50)
#define PROTO_ENTERMAPREQ_SET_GOTOSCENEBYPERFORM_OFFSET UNITYSDK_OFFSET(0x7084BA0)
#define PROTO_ENTERMAPREQ_SET_GOTOSEASONSCENE_OFFSET UNITYSDK_OFFSET(0x7084A40)
#define PROTO_ENTERMAPREQ_SET_ISMULTIWORLD_OFFSET UNITYSDK_OFFSET(0x70866B0)
#define PROTO_ENTERMAPREQ_SET_LEVELOWNERUID_OFFSET UNITYSDK_OFFSET(0x70868B0)
#define PROTO_ENTERMAPREQ_SET_OTHERUID_OFFSET UNITYSDK_OFFSET(0x70868C0)
#define PROTO_ENTERMAPREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x70840D0)
#define PROTO_ENTERMAPREQ_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7087DF0)
#define PROTO_ENTERMAPREQ_SET_TOSCENEID_OFFSET UNITYSDK_OFFSET(0x70869D0)
#define PROTO_ENTERMAPREQ_SET_TOWORLDID_OFFSET UNITYSDK_OFFSET(0x70869E0)
#define PROTO_ENTERMAPREQ_SET_UID_OFFSET UNITYSDK_OFFSET(0x7087090)
#define PROTO_ENTERMAPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7086680)
#define PROTO_ENTERMAPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x70867B0)
#define PROTO_ENTERMAPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70867E0)
#define PROTO_ENTERMAPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7084680)
#define PROTO_ENTERMAPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70840E0)

namespace Proto
{
	inline static constexpr unsigned int EnterMapReq_TypeDefinitionIndex = 35662;

	class EnterMapReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnterMapReq_TypeDefinitionIndex)->GetStaticField(0x1BFE8, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::EnterMapReq_DetailOneofCase detailCase_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 sceneInstanceId_; // 0x30
		::System::UInt64 toWorldId_; // 0x38
		::System::UInt64 toSceneId_; // 0x40
		::System::UInt32 sceneID_; // 0x48
		::System::Boolean isMultiWorld_; // 0x4C
		::System::Byte _padding1[0x3];
		::System::UInt32 otherUid_; // 0x50
		::System::UInt32 uid_; // 0x54
		::System::UInt32 levelOwnerUID_; // 0x58
		::System::UInt32 authorityUid_; // 0x5C

		::System::Void _ctor(::Proto::EnterMapReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::EnterMapReq_Types_GotoSceneByGM* get_GotoSceneByGm()
		{
			return ((::Proto::EnterMapReq_Types_GotoSceneByGM*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_GOTOSCENEBYGM_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EnterMapReq_Types_GotoSceneByPerform* get_GotoSceneByPerform()
		{
			return ((::Proto::EnterMapReq_Types_GotoSceneByPerform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_GOTOSCENEBYPERFORM_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::EnterMapReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::EnterMapReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::System::UInt64 get_ToSceneId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_TOSCENEID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EnterMapReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnterMapReq*&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::EnterMapReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_GotoHouseScene(::Proto::EnterMapReq_Types_GotoHouseScene* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoHouseScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_GOTOHOUSESCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::EnterMapReq_Types_GotoMainIsland* get_GotoMainIsland()
		{
			return ((::Proto::EnterMapReq_Types_GotoMainIsland*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_GOTOMAINISLAND_OFFSET))(this);
		}

		::System::Void set_IsMultiWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_ISMULTIWORLD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EnterMapReq* CreateInstance()
		{
			return ((::Proto::EnterMapReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::Proto::EnterMapReq_Types_GotoSeasonScene* get_GotoSeasonScene()
		{
			return ((::Proto::EnterMapReq_Types_GotoSeasonScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_GOTOSEASONSCENE_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_UID_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_GotoSceneAbort(::Proto::EnterMapReq_Types_GotoSceneAbort* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSceneAbort*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_GOTOSCENEABORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LevelOwnerUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_LEVELOWNERUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LevelOwnerUID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_LEVELOWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EnterMapReq_Types_GotoHouseScene* get_GotoHouseScene()
		{
			return ((::Proto::EnterMapReq_Types_GotoHouseScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_GOTOHOUSESCENE_OFFSET))(this);
		}

		::System::Void set_OtherUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_OTHERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EnterMapReq* Clone()
		{
			return ((::Proto::EnterMapReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_CLONE_OFFSET))(this);
		}

		::Proto::EnterMapReq_Types_GotoMetropolis* get_GotoMetropolis()
		{
			return ((::Proto::EnterMapReq_Types_GotoMetropolis*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_GOTOMETROPOLIS_OFFSET))(this);
		}

		::System::Void set_ToSceneId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_TOSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ToWorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_TOWORLDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::EnterMapReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq*&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_OtherUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_OTHERUID_OFFSET))(this);
		}

		::System::Void set_GotoSceneByPerform(::Proto::EnterMapReq_Types_GotoSceneByPerform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSceneByPerform*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_GOTOSCENEBYPERFORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GotoSceneByGm(::Proto::EnterMapReq_Types_GotoSceneByGM* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSceneByGM*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_GOTOSCENEBYGM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EnterMapReq_Types_GotoSceneAbort* get_GotoSceneAbort()
		{
			return ((::Proto::EnterMapReq_Types_GotoSceneAbort*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_GOTOSCENEABORT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EnterMapReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnterMapReq*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GotoMetropolis(::Proto::EnterMapReq_Types_GotoMetropolis* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoMetropolis*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_GOTOMETROPOLIS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::EnterMapReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsMultiWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_ISMULTIWORLD_OFFSET))(this);
		}

		::System::UInt64 get_ToWorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_GET_TOWORLDID_OFFSET))(this);
		}

		::System::Void set_GotoMainIsland(::Proto::EnterMapReq_Types_GotoMainIsland* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoMainIsland*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_GOTOMAINISLAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GotoSeasonScene(::Proto::EnterMapReq_Types_GotoSeasonScene* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSeasonScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_SET_GOTOSEASONSCENE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
