#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TrackerDataChangeType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcTrackerData; }
namespace System { class String; }

#define PROTO_NPCTRACKERDATACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E8B280)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E8BA30)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E8B020)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E8B2F0)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E8B6A0)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E8AE60)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E8B640)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6E8B240)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6E8B290)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E8B4E0)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6E8B010)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E8B2A0)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E8B940)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E8AC00)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E8ADF0)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E8B650)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E8B380)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E8B750)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E8B600)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6E8AD30)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6E8B2E0)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6E8B160)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E8BBB0)
#define PROTO_NPCTRACKERDATACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E8B250)
#define PROTO_NPCTRACKERDATACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E8B170)
#define PROTO_NPCTRACKERDATACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E8ADD0)
#define PROTO_NPCTRACKERDATACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E8AD40)

namespace Proto
{
	inline static constexpr unsigned int NpcTrackerDataChangeNotify_TypeDefinitionIndex = 34948;

	class NpcTrackerDataChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1B770, 2);
		}
		::Proto::NpcTrackerData* data_; // 0x20
		::Proto::TrackerDataChangeType changeType_; // 0x28
		::System::UInt32 npcId_; // 0x2C

		::System::Void _ctor(::Proto::NpcTrackerDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ChangeType(::Proto::TrackerDataChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackerDataChangeType))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcTrackerDataChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_GET_NPCID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TrackerDataChangeType get_ChangeType()
		{
			return ((::Proto::TrackerDataChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcTrackerData* get_Data()
		{
			return ((::Proto::NpcTrackerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_GET_DATA_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Data(::Proto::NpcTrackerData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerData*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcTrackerDataChangeNotify* Clone()
		{
			return ((::Proto::NpcTrackerDataChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcTrackerDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTrackerDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTrackerDataChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTrackerDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTrackerDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcTrackerDataChangeNotify* CreateInstance()
		{
			return ((::Proto::NpcTrackerDataChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcTrackerDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
