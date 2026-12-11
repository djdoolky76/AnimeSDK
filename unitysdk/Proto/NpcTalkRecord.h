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

#define PROTO_NPCTALKRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6497EF0)
#define PROTO_NPCTALKRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6498CB0)
#define PROTO_NPCTALKRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x6498370)
#define PROTO_NPCTALKRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x6498250)
#define PROTO_NPCTALKRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6498030)
#define PROTO_NPCTALKRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6497DE0)
#define PROTO_NPCTALKRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x6498410)
#define PROTO_NPCTALKRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6498590)
#define PROTO_NPCTALKRECORD_GET_EFFECTIVETALKDAYS_OFFSET UNITYSDK_OFFSET(0x6497C90)
#define PROTO_NPCTALKRECORD_GET_LASTTALKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6497F10)
#define PROTO_NPCTALKRECORD_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6498540)
#define PROTO_NPCTALKRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6498210)
#define PROTO_NPCTALKRECORD_GET_RELATIONLEVEL_OFFSET UNITYSDK_OFFSET(0x6498CA0)
#define PROTO_NPCTALKRECORD_GET_TODAYTALKCOUNT_OFFSET UNITYSDK_OFFSET(0x6497F40)
#define PROTO_NPCTALKRECORD_GET_TOTALTALKCOUNT_OFFSET UNITYSDK_OFFSET(0x6498430)
#define PROTO_NPCTALKRECORD_GET_VISITTALKCOUNT_OFFSET UNITYSDK_OFFSET(0x6497C80)
#define PROTO_NPCTALKRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64986B0)
#define PROTO_NPCTALKRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64980E0)
#define PROTO_NPCTALKRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6497CB0)
#define PROTO_NPCTALKRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6497C00)
#define PROTO_NPCTALKRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6498440)
#define PROTO_NPCTALKRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6498700)
#define PROTO_NPCTALKRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6498550)
#define PROTO_NPCTALKRECORD_SET_EFFECTIVETALKDAYS_OFFSET UNITYSDK_OFFSET(0x6497CA0)
#define PROTO_NPCTALKRECORD_SET_LASTTALKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6497F00)
#define PROTO_NPCTALKRECORD_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6498C90)
#define PROTO_NPCTALKRECORD_SET_RELATIONLEVEL_OFFSET UNITYSDK_OFFSET(0x6497EB0)
#define PROTO_NPCTALKRECORD_SET_TODAYTALKCOUNT_OFFSET UNITYSDK_OFFSET(0x6498020)
#define PROTO_NPCTALKRECORD_SET_TOTALTALKCOUNT_OFFSET UNITYSDK_OFFSET(0x6498420)
#define PROTO_NPCTALKRECORD_SET_VISITTALKCOUNT_OFFSET UNITYSDK_OFFSET(0x6498400)
#define PROTO_NPCTALKRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6497C50)
#define PROTO_NPCTALKRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x6497EC0)
#define PROTO_NPCTALKRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x6497F50)
#define PROTO_NPCTALKRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6498300)
#define PROTO_NPCTALKRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x6497F20)

namespace Proto
{
	inline static constexpr unsigned int NpcTalkRecord_TypeDefinitionIndex = 29736;

	class NpcTalkRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTalkRecord_TypeDefinitionIndex)->GetStaticField(0x13D38, 2);
		}
		::System::UInt32 todayTalkCount_; // 0x20
		::System::UInt32 relationLevel_; // 0x24
		::System::Int64 lastTalkTimestamp_; // 0x28
		::System::UInt32 totalTalkCount_; // 0x30
		::System::UInt32 visitTalkCount_; // 0x34
		::System::UInt32 effectiveTalkDays_; // 0x38
		::System::UInt32 npcCfgId_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcTalkRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTalkRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTalkRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTalkRecord*&))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_VisitTalkCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_GET_VISITTALKCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_EffectiveTalkDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_GET_EFFECTIVETALKDAYS_OFFSET))(this);
		}

		::System::Void set_EffectiveTalkDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_SET_EFFECTIVETALKDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcTalkRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTalkRecord*&))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_RelationLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_SET_RELATIONLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LastTalkTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_SET_LASTTALKTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_LastTalkTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_GET_LASTTALKTIMESTAMP_OFFSET))(this);
		}

		::System::UInt32 get_TodayTalkCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_GET_TODAYTALKCOUNT_OFFSET))(this);
		}

		::System::Void set_TodayTalkCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_SET_TODAYTALKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcTalkRecord* CreateInstance()
		{
			return ((::Proto::NpcTalkRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_GET_PARSER_OFFSET))();
		}

		::Proto::NpcTalkRecord* Clone()
		{
			return ((::Proto::NpcTalkRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTalkRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTalkRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_VisitTalkCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_SET_VISITTALKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcTalkRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTalkRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TotalTalkCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_SET_TOTALTALKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TotalTalkCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_GET_TOTALTALKCOUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_GET_NPCCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NpcTalkRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTalkRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RelationLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_GET_RELATIONLEVEL_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTALKRECORD_CALCULATESIZE_OFFSET))(this);
		}
	};
}
