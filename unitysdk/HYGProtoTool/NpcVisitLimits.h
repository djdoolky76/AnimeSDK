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

#define HYGPROTOTOOL_NPCVISITLIMITS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BCA4C0)
#define HYGPROTOTOOL_NPCVISITLIMITS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BCB060)
#define HYGPROTOTOOL_NPCVISITLIMITS_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BCA800)
#define HYGPROTOTOOL_NPCVISITLIMITS_CLONE_OFFSET UNITYSDK_OFFSET(0x7BCA570)
#define HYGPROTOTOOL_NPCVISITLIMITS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BCAE40)
#define HYGPROTOTOOL_NPCVISITLIMITS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BCA140)
#define HYGPROTOTOOL_NPCVISITLIMITS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BCB850)
#define HYGPROTOTOOL_NPCVISITLIMITS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BCA940)
#define HYGPROTOTOOL_NPCVISITLIMITS_GET_INVITECOUNT_OFFSET UNITYSDK_OFFSET(0x7BCB050)
#define HYGPROTOTOOL_NPCVISITLIMITS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BCB6E0)
#define HYGPROTOTOOL_NPCVISITLIMITS_GET_RANDOMCOUNT_OFFSET UNITYSDK_OFFSET(0x7BCB810)
#define HYGPROTOTOOL_NPCVISITLIMITS_GET_STELLARBAYCOUNT_OFFSET UNITYSDK_OFFSET(0x7BCB2E0)
#define HYGPROTOTOOL_NPCVISITLIMITS_GET_TASKCOUNT_OFFSET UNITYSDK_OFFSET(0x7BCB3A0)
#define HYGPROTOTOOL_NPCVISITLIMITS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BCB860)
#define HYGPROTOTOOL_NPCVISITLIMITS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BCB510)
#define HYGPROTOTOOL_NPCVISITLIMITS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BCA020)
#define HYGPROTOTOOL_NPCVISITLIMITS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BCAF70)
#define HYGPROTOTOOL_NPCVISITLIMITS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BCB3C0)
#define HYGPROTOTOOL_NPCVISITLIMITS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BCAA60)
#define HYGPROTOTOOL_NPCVISITLIMITS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BCB720)
#define HYGPROTOTOOL_NPCVISITLIMITS_SET_INVITECOUNT_OFFSET UNITYSDK_OFFSET(0x7BCB830)
#define HYGPROTOTOOL_NPCVISITLIMITS_SET_RANDOMCOUNT_OFFSET UNITYSDK_OFFSET(0x7BCB840)
#define HYGPROTOTOOL_NPCVISITLIMITS_SET_STELLARBAYCOUNT_OFFSET UNITYSDK_OFFSET(0x7BCB800)
#define HYGPROTOTOOL_NPCVISITLIMITS_SET_TASKCOUNT_OFFSET UNITYSDK_OFFSET(0x7BCB3B0)
#define HYGPROTOTOOL_NPCVISITLIMITS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BCB2F0)
#define HYGPROTOTOOL_NPCVISITLIMITS_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BCA340)
#define HYGPROTOTOOL_NPCVISITLIMITS__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BCA710)
#define HYGPROTOTOOL_NPCVISITLIMITS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BCA7E0)
#define HYGPROTOTOOL_NPCVISITLIMITS__CTOR_OFFSET UNITYSDK_OFFSET(0x7BCA6B0)
#define HYGPROTOTOOL_NPCVISITLIMITS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BCB820)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcVisitLimits_TypeDefinitionIndex = 38071;

	class NpcVisitLimits : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitLimits_TypeDefinitionIndex)->GetStaticField(0x131F8, 2);
		}
		::System::UInt32 stellarBayCount_; // 0x20
		::System::UInt32 inviteCount_; // 0x24
		::System::UInt32 taskCount_; // 0x28
		::System::UInt32 randomCount_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::NpcVisitLimits* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcVisitLimits*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::NpcVisitLimits*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcVisitLimits*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::NpcVisitLimits* Clone()
		{
			return ((::HYGProtoTool::NpcVisitLimits*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::NpcVisitLimits* CreateInstance()
		{
			return ((::HYGProtoTool::NpcVisitLimits*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_InviteCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_GET_INVITECOUNT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_StellarBayCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_GET_STELLARBAYCOUNT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_TaskCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_GET_TASKCOUNT_OFFSET))(this);
		}

		::System::Void set_TaskCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_SET_TASKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::NpcVisitLimits* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcVisitLimits*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::NpcVisitLimits*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::NpcVisitLimits*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_StellarBayCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_SET_STELLARBAYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RandomCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_GET_RANDOMCOUNT_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_InviteCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_SET_INVITECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RandomCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_SET_RANDOMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::NpcVisitLimits* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::NpcVisitLimits*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::NpcVisitLimits* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcVisitLimits*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
