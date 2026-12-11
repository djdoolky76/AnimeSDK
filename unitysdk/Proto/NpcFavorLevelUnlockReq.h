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

#define PROTO_NPCFAVORLEVELUNLOCKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66ECFB0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66ED7D0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66ECFD0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66ED630)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66ED110)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66ED060)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x66ED260)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66ECD10)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x66ED2E0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66ED2A0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_GET_TARGETLEVEL_OFFSET UNITYSDK_OFFSET(0x66ED290)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66ED500)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66ED270)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66ED6C0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66ED1C0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66ECE30)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66ED2F0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66ECCD0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x66ECEB0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_SET_TARGETLEVEL_OFFSET UNITYSDK_OFFSET(0x66ECFC0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66ED4D0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66ED4A0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x66ECEC0)
#define PROTO_NPCFAVORLEVELUNLOCKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66ED210)
#define PROTO_NPCFAVORLEVELUNLOCKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66ECF90)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorLevelUnlockReq_TypeDefinitionIndex = 31141;

	class NpcFavorLevelUnlockReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorLevelUnlockReq_TypeDefinitionIndex)->GetStaticField(0x138E8, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 targetLevel_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcFavorLevelUnlockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelUnlockReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_SET_TARGETLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFavorLevelUnlockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelUnlockReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcFavorLevelUnlockReq* CreateInstance()
		{
			return ((::Proto::NpcFavorLevelUnlockReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcFavorLevelUnlockReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFavorLevelUnlockReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcFavorLevelUnlockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelUnlockReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_GET_TARGETLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_GET_NPCCFGID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFavorLevelUnlockReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFavorLevelUnlockReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcFavorLevelUnlockReq* Clone()
		{
			return ((::Proto::NpcFavorLevelUnlockReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcFavorLevelUnlockReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelUnlockReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
