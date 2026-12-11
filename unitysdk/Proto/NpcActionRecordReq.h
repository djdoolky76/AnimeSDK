#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcActionRecord; }
namespace System { class String; }

#define PROTO_NPCACTIONRECORDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x740DAD0)
#define PROTO_NPCACTIONRECORDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x740E140)
#define PROTO_NPCACTIONRECORDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x740DC10)
#define PROTO_NPCACTIONRECORDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x740DF70)
#define PROTO_NPCACTIONRECORDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740E090)
#define PROTO_NPCACTIONRECORDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x740DDC0)
#define PROTO_NPCACTIONRECORDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x740D410)
#define PROTO_NPCACTIONRECORDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x740D420)
#define PROTO_NPCACTIONRECORDREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x740DF60)
#define PROTO_NPCACTIONRECORDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x740D540)
#define PROTO_NPCACTIONRECORDREQ_GET_RECORD_OFFSET UNITYSDK_OFFSET(0x740DC00)
#define PROTO_NPCACTIONRECORDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x740DB30)
#define PROTO_NPCACTIONRECORDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x740D6D0)
#define PROTO_NPCACTIONRECORDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x740DD50)
#define PROTO_NPCACTIONRECORDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740DAE0)
#define PROTO_NPCACTIONRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x740D800)
#define PROTO_NPCACTIONRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x740D930)
#define PROTO_NPCACTIONRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x740D580)
#define PROTO_NPCACTIONRECORDREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x740D690)
#define PROTO_NPCACTIONRECORDREQ_SET_RECORD_OFFSET UNITYSDK_OFFSET(0x740D6C0)
#define PROTO_NPCACTIONRECORDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x740D3E0)
#define PROTO_NPCACTIONRECORDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x740DAA0)
#define PROTO_NPCACTIONRECORDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x740D5C0)
#define PROTO_NPCACTIONRECORDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x740E000)
#define PROTO_NPCACTIONRECORDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x740D6A0)

namespace Proto
{
	inline static constexpr unsigned int NpcActionRecordReq_TypeDefinitionIndex = 37333;

	class NpcActionRecordReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcActionRecordReq_TypeDefinitionIndex)->GetStaticField(0x13618, 2);
		}
		::Proto::NpcActionRecord* record_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcActionRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordReq*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcActionRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcActionRecordReq*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Record(::Proto::NpcActionRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecord*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_SET_RECORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcActionRecordReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcActionRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NpcActionRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordReq*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcActionRecord* get_Record()
		{
			return ((::Proto::NpcActionRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_GET_RECORD_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcActionRecordReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::Proto::NpcActionRecordReq* Clone()
		{
			return ((::Proto::NpcActionRecordReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcActionRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordReq*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcActionRecordReq* CreateInstance()
		{
			return ((::Proto::NpcActionRecordReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONRECORDREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
