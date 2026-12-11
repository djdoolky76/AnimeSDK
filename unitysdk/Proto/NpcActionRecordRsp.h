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

#define PROTO_NPCACTIONRECORDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C4FAC0)
#define PROTO_NPCACTIONRECORDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C501E0)
#define PROTO_NPCACTIONRECORDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C4FED0)
#define PROTO_NPCACTIONRECORDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C4FC30)
#define PROTO_NPCACTIONRECORDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C4FDD0)
#define PROTO_NPCACTIONRECORDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C4FF60)
#define PROTO_NPCACTIONRECORDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C50010)
#define PROTO_NPCACTIONRECORDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C50540)
#define PROTO_NPCACTIONRECORDRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6C502F0)
#define PROTO_NPCACTIONRECORDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C50300)
#define PROTO_NPCACTIONRECORDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C4FA80)
#define PROTO_NPCACTIONRECORDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C500B0)
#define PROTO_NPCACTIONRECORDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C4FC10)
#define PROTO_NPCACTIONRECORDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C4FCC0)
#define PROTO_NPCACTIONRECORDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C4FE80)
#define PROTO_NPCACTIONRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C50020)
#define PROTO_NPCACTIONRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C50340)
#define PROTO_NPCACTIONRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C50500)
#define PROTO_NPCACTIONRECORDRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6C50660)
#define PROTO_NPCACTIONRECORDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C500A0)
#define PROTO_NPCACTIONRECORDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C50670)
#define PROTO_NPCACTIONRECORDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C4FA90)
#define PROTO_NPCACTIONRECORDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C4FB40)
#define PROTO_NPCACTIONRECORDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C4FB20)
#define PROTO_NPCACTIONRECORDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C4FAD0)

namespace Proto
{
	inline static constexpr unsigned int NpcActionRecordRsp_TypeDefinitionIndex = 33901;

	class NpcActionRecordRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcActionRecordRsp_TypeDefinitionIndex)->GetStaticField(0x13620, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		::System::Void _ctor(::Proto::NpcActionRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcActionRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcActionRecordRsp* Clone()
		{
			return ((::Proto::NpcActionRecordRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcActionRecordRsp* CreateInstance()
		{
			return ((::Proto::NpcActionRecordRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcActionRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcActionRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcActionRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcActionRecordRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcActionRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcActionRecordRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
