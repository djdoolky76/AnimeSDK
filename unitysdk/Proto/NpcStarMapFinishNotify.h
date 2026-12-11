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

#define PROTO_NPCSTARMAPFINISHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x743CDB0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x743D080)
#define PROTO_NPCSTARMAPFINISHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x743CCA0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x743CFD0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743CA80)
#define PROTO_NPCSTARMAPFINISHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x743CBF0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x743CBE0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743C8E0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_GET_FINISHTIME_OFFSET UNITYSDK_OFFSET(0x743D060)
#define PROTO_NPCSTARMAPFINISHNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x743D070)
#define PROTO_NPCSTARMAPFINISHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x743CA00)
#define PROTO_NPCSTARMAPFINISHNOTIFY_GET_STARMAPID_OFFSET UNITYSDK_OFFSET(0x743CA40)
#define PROTO_NPCSTARMAPFINISHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x743D1D0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x743D1A0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x743CDC0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x743CB30)
#define PROTO_NPCSTARMAPFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x743D530)
#define PROTO_NPCSTARMAPFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x743D300)
#define PROTO_NPCSTARMAPFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x743CBA0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_SET_FINISHTIME_OFFSET UNITYSDK_OFFSET(0x743CD30)
#define PROTO_NPCSTARMAPFINISHNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x743CD90)
#define PROTO_NPCSTARMAPFINISHNOTIFY_SET_STARMAPID_OFFSET UNITYSDK_OFFSET(0x743CDA0)
#define PROTO_NPCSTARMAPFINISHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x743CA50)
#define PROTO_NPCSTARMAPFINISHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x743CED0)
#define PROTO_NPCSTARMAPFINISHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x743CF00)
#define PROTO_NPCSTARMAPFINISHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x743CB80)
#define PROTO_NPCSTARMAPFINISHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x743CD40)

namespace Proto
{
	inline static constexpr unsigned int NpcStarMapFinishNotify_TypeDefinitionIndex = 37436;

	class NpcStarMapFinishNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcStarMapFinishNotify_TypeDefinitionIndex)->GetStaticField(0x13D00, 2);
		}
		::System::Int64 finishTime_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::UInt32 starMapId_; // 0x2C

		::System::Void _ctor(::Proto::NpcStarMapFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStarMapFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_StarMapId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_GET_STARMAPID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcStarMapFinishNotify* CreateInstance()
		{
			return ((::Proto::NpcStarMapFinishNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcStarMapFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcStarMapFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcStarMapFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStarMapFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FinishTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_SET_FINISHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StarMapId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_SET_STARMAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcStarMapFinishNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStarMapFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcStarMapFinishNotify* Clone()
		{
			return ((::Proto::NpcStarMapFinishNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcStarMapFinishNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcStarMapFinishNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int64 get_FinishTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_GET_FINISHTIME_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcStarMapFinishNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStarMapFinishNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSTARMAPFINISHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
