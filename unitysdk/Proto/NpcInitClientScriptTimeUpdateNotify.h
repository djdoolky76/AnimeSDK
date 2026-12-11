#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72EED50)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72EF630)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x72EEF40)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x72EF020)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72EF340)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72EEE90)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x72EF610)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72EED70)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_GET_LASTINITCLIENTSCRIPTTIME_OFFSET UNITYSDK_OFFSET(0x72EF010)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x72EF840)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72EF8A0)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72EF850)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72EF210)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72EF0B0)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72EF3F0)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72EF780)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72EF460)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72EF800)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_SET_LASTINITCLIENTSCRIPTTIME_OFFSET UNITYSDK_OFFSET(0x72EF620)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x72EED60)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72EEFE0)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x72EF870)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72EF8E0)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72EF440)
#define PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x72EF1C0)

namespace Proto
{
	inline static constexpr unsigned int NpcInitClientScriptTimeUpdateNotify_TypeDefinitionIndex = 37028;

	class NpcInitClientScriptTimeUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcInitClientScriptTimeUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x13A78, 2);
		}
		::System::Int64 lastInitClientScriptTime_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::NpcInitClientScriptTimeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcInitClientScriptTimeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcInitClientScriptTimeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcInitClientScriptTimeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_LastInitClientScriptTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_GET_LASTINITCLIENTSCRIPTTIME_OFFSET))(this);
		}

		::Proto::NpcInitClientScriptTimeUpdateNotify* Clone()
		{
			return ((::Proto::NpcInitClientScriptTimeUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcInitClientScriptTimeUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcInitClientScriptTimeUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcInitClientScriptTimeUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcInitClientScriptTimeUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::NpcInitClientScriptTimeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcInitClientScriptTimeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastInitClientScriptTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_SET_LASTINITCLIENTSCRIPTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcInitClientScriptTimeUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcInitClientScriptTimeUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcInitClientScriptTimeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcInitClientScriptTimeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINITCLIENTSCRIPTTIMEUPDATENOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
