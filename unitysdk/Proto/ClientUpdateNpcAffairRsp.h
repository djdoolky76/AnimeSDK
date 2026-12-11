#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AffairStepData; }
namespace Proto { class TrackingInfo; }
namespace System { class String; }

#define PROTO_CLIENTUPDATENPCAFFAIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72587F0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7258500)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7257A00)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7258050)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7257DC0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7257BD0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7258810)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x72589E0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x7258800)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7257F30)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_FROMSTEPID_OFFSET UNITYSDK_OFFSET(0x7257DB0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x72587E0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7258AC0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7258990)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_TOSTEP_OFFSET UNITYSDK_OFFSET(0x72589D0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_UPDATETRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x7257D70)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7258830)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72577D0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72580E0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7257E70)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7258310)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7258B00)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7257EF0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7257DA0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x7258820)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_FROMSTEPID_OFFSET UNITYSDK_OFFSET(0x72579F0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7257D90)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7257EE0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_TOSTEP_OFFSET UNITYSDK_OFFSET(0x7258300)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_UPDATETRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x7257D80)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72589A0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7258960)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x72589F0)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7258150)
#define PROTO_CLIENTUPDATENPCAFFAIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7257EC0)

namespace Proto
{
	inline static constexpr unsigned int ClientUpdateNpcAffairRsp_TypeDefinitionIndex = 36717;

	class ClientUpdateNpcAffairRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientUpdateNpcAffairRsp_TypeDefinitionIndex)->GetStaticField(0x13340, 2);
		}
		::Proto::TrackingInfo* updateTrackingInfo_; // 0x20
		::Proto::AffairStepData* toStep_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::UInt32 npcCfgId_; // 0x34
		::System::Int32 curTrackType_; // 0x38
		::System::UInt32 affairCfgId_; // 0x3C
		::System::UInt32 fromStepId_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ClientUpdateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientUpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ClientUpdateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientUpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FromStepId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_FROMSTEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ClientUpdateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientUpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TrackingInfo* get_UpdateTrackingInfo()
		{
			return ((::Proto::TrackingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_UPDATETRACKINGINFO_OFFSET))(this);
		}

		::System::Void set_UpdateTrackingInfo(::Proto::TrackingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_UPDATETRACKINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FromStepId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_FROMSTEPID_OFFSET))(this);
		}

		static ::Proto::ClientUpdateNpcAffairRsp* CreateInstance()
		{
			return ((::Proto::ClientUpdateNpcAffairRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ClientUpdateNpcAffairRsp* Clone()
		{
			return ((::Proto::ClientUpdateNpcAffairRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_ToStep(::Proto::AffairStepData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairStepData*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_TOSTEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_CurTrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_CURTRACKTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ClientUpdateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientUpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ClientUpdateNpcAffairRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientUpdateNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CurTrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_SET_CURTRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ClientUpdateNpcAffairRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientUpdateNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::AffairStepData* get_ToStep()
		{
			return ((::Proto::AffairStepData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_TOSTEP_OFFSET))(this);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_AFFAIRCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
