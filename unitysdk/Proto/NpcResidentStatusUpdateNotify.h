#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcResidentStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6319770)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6318B20)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6319060)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63191C0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6319110)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6318FB0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6319730)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6318DD0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_LASTMOVEOUTTIME_OFFSET UNITYSDK_OFFSET(0x63193D0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6319650)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63193E0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_RESIDENTSTATUS_OFFSET UNITYSDK_OFFSET(0x6318DC0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63198C0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6319790)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6319250)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6318EF0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6318D20)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6319420)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6319390)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_SET_LASTMOVEOUTTIME_OFFSET UNITYSDK_OFFSET(0x63190F0)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6319100)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_SET_RESIDENTSTATUS_OFFSET UNITYSDK_OFFSET(0x6319780)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6319360)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6319740)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6319660)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6318F90)
#define PROTO_NPCRESIDENTSTATUSUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6318F40)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentStatusUpdateNotify_TypeDefinitionIndex = 28958;

	class NpcResidentStatusUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentStatusUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x127E8, 2);
		}
		::Proto::NpcResidentStatus residentStatus_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24
		::System::Int64 lastMoveOutTime_; // 0x28

		::System::Void _ctor(::Proto::NpcResidentStatusUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentStatusUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcResidentStatus get_ResidentStatus()
		{
			return ((::Proto::NpcResidentStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_RESIDENTSTATUS_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentStatusUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentStatusUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentStatusUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentStatusUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastMoveOutTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_SET_LASTMOVEOUTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcResidentStatusUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcResidentStatusUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcResidentStatusUpdateNotify* Clone()
		{
			return ((::Proto::NpcResidentStatusUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcResidentStatusUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentStatusUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int64 get_LastMoveOutTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_LASTMOVEOUTTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcResidentStatusUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentStatusUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ResidentStatus(::Proto::NpcResidentStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentStatus))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_SET_RESIDENTSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcResidentStatusUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentStatusUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTSTATUSUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
