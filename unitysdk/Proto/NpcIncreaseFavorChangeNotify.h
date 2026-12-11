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

#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67E9590)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67E91F0)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x67E94C0)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x67E9160)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E93C0)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67E9030)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E8E40)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E8940)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_FAVORINCREASEID_OFFSET UNITYSDK_OFFSET(0x67E8E50)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x67E95B0)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67E8900)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_TODAYTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x67E8E60)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67E8E10)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E8A60)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67E8F10)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E9470)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E8E70)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67E8B90)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E9380)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_SET_FAVORINCREASEID_OFFSET UNITYSDK_OFFSET(0x67E95A0)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x67E8E00)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_SET_TODAYTRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x67E95C0)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67E9560)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x67E95D0)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x67E8830)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67E9140)
#define PROTO_NPCINCREASEFAVORCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x67E90F0)

namespace Proto
{
	inline static constexpr unsigned int NpcIncreaseFavorChangeNotify_TypeDefinitionIndex = 26613;

	class NpcIncreaseFavorChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcIncreaseFavorChangeNotify_TypeDefinitionIndex)->GetStaticField(0x13A48, 2);
		}
		::System::UInt32 todayTriggerCount_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24
		::System::UInt32 favorIncreaseId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcIncreaseFavorChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::NpcIncreaseFavorChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcIncreaseFavorChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcIncreaseFavorChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FavorIncreaseId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_FAVORINCREASEID_OFFSET))(this);
		}

		::System::UInt32 get_TodayTriggerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_TODAYTRIGGERCOUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcIncreaseFavorChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcIncreaseFavorChangeNotify* Clone()
		{
			return ((::Proto::NpcIncreaseFavorChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcIncreaseFavorChangeNotify* CreateInstance()
		{
			return ((::Proto::NpcIncreaseFavorChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcIncreaseFavorChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FavorIncreaseId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_SET_FAVORINCREASEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcIncreaseFavorChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcIncreaseFavorChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TodayTriggerCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_SET_TODAYTRIGGERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
