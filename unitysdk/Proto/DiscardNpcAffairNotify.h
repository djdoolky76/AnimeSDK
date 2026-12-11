#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcAffairDiscardReasonType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TrackingInfo; }
namespace System { class String; }

#define PROTO_DISCARDNPCAFFAIRNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65E6EE0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65E7660)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65E6D90)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65E6F00)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E6940)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65E6C10)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65E6BF0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_GET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x65E6C00)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_GET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x65E7BC0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65E70B0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x65E6ED0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65E6900)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x65E71D0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_GET_UPDATETRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x65E7BD0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65E7A40)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65E78F0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65E6F90)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65E69F0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65E6A60)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65E71E0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65E7070)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_SET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x65E6EF0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_SET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x65E68F0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x65E68B0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x65E7BA0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_SET_UPDATETRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x65E7BB0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65E68C0)
#define PROTO_DISCARDNPCAFFAIRNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65E7B70)
#define PROTO_DISCARDNPCAFFAIRNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65E7590)
#define PROTO_DISCARDNPCAFFAIRNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65E6A40)
#define PROTO_DISCARDNPCAFFAIRNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65E7000)

namespace Proto
{
	inline static constexpr unsigned int DiscardNpcAffairNotify_TypeDefinitionIndex = 30570;

	class DiscardNpcAffairNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DiscardNpcAffairNotify_TypeDefinitionIndex)->GetStaticField(0x13400, 2);
		}
		::Proto::TrackingInfo* updateTrackingInfo_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::Proto::NpcAffairDiscardReasonType reason_; // 0x2C
		::System::UInt32 affairId_; // 0x30
		::System::Int32 curTrackType_; // 0x34

		::System::Void _ctor(::Proto::DiscardNpcAffairNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairNotify*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CurTrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_SET_CURTRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::DiscardNpcAffairNotify* CreateInstance()
		{
			return ((::Proto::DiscardNpcAffairNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::DiscardNpcAffairNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DiscardNpcAffairNotify*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_AffairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_GET_AFFAIRID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DiscardNpcAffairNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairNotify*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AffairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_SET_AFFAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DiscardNpcAffairNotify* Clone()
		{
			return ((::Proto::DiscardNpcAffairNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DiscardNpcAffairNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairNotify*&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcAffairDiscardReasonType get_Reason()
		{
			return ((::Proto::NpcAffairDiscardReasonType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::DiscardNpcAffairNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DiscardNpcAffairNotify*&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::DiscardNpcAffairNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairNotify*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Reason(::Proto::NpcAffairDiscardReasonType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDiscardReasonType))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UpdateTrackingInfo(::Proto::TrackingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_SET_UPDATETRACKINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_CurTrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_GET_CURTRACKTYPE_OFFSET))(this);
		}

		::Proto::TrackingInfo* get_UpdateTrackingInfo()
		{
			return ((::Proto::TrackingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRNOTIFY_GET_UPDATETRACKINGINFO_OFFSET))(this);
		}
	};
}
