#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RunningDetailInfo; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x675F740)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x675FA70)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x675F5C0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x675FB70)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x675F0B0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x675F3E0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x675F700)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x675F3D0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x675EF90)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x675FB30)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_GET_RUNNINGDETAILINFO_OFFSET UNITYSDK_OFFSET(0x675F8C0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x675FCD0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x675F2A0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x675F9C0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x675F160)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x675F8E0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x675F750)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x675EF50)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x675FA60)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_SET_RUNNINGDETAILINFO_OFFSET UNITYSDK_OFFSET(0x675F8D0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x675FA30)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x675F710)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x675F1D0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x675FC00)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x675F1B0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerRunningDetailSyncReq_TypeDefinitionIndex = 31450;

	class SceneActivityPlayerRunningDetailSyncReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerRunningDetailSyncReq_TypeDefinitionIndex)->GetStaticField(0x16E78, 2);
		}
		::Proto::RunningDetailInfo* runningDetailInfo_; // 0x20
		::System::UInt32 activityId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerRunningDetailSyncReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SceneActivityPlayerRunningDetailSyncReq* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerRunningDetailSyncReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_GET_ACTIVITYID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerRunningDetailSyncReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerRunningDetailSyncReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RunningDetailInfo* get_RunningDetailInfo()
		{
			return ((::Proto::RunningDetailInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_GET_RUNNINGDETAILINFO_OFFSET))(this);
		}

		::System::Void set_RunningDetailInfo(::Proto::RunningDetailInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDetailInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_SET_RUNNINGDETAILINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerRunningDetailSyncReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_GET_PARSER_OFFSET))();
		}

		::Proto::SceneActivityPlayerRunningDetailSyncReq* Clone()
		{
			return ((::Proto::SceneActivityPlayerRunningDetailSyncReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityPlayerRunningDetailSyncReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerRunningDetailSyncReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerRunningDetailSyncReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
