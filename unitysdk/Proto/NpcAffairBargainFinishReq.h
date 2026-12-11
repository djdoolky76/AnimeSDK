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

#define PROTO_NPCAFFAIRBARGAINFINISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x754BFF0)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x754C320)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x754C0B0)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x754C890)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754C550)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x754C000)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x754C720)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x754C150)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754C770)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x754CBB0)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x754C2E0)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x754C530)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x754C160)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x754C420)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754C600)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x754CB30)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x754C980)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754C730)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x754C140)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x754C970)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x754CBC0)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x754C290)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x754C650)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x754C920)
#define PROTO_NPCAFFAIRBARGAINFINISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x754C2C0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairBargainFinishReq_TypeDefinitionIndex = 38000;

	class NpcAffairBargainFinishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairBargainFinishReq_TypeDefinitionIndex)->GetStaticField(0x13648, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 affairCfgId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcAffairBargainFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairBargainFinishReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairBargainFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairBargainFinishReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcAffairBargainFinishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairBargainFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairBargainFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairBargainFinishReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcAffairBargainFinishReq* CreateInstance()
		{
			return ((::Proto::NpcAffairBargainFinishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcAffairBargainFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairBargainFinishReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcAffairBargainFinishReq* Clone()
		{
			return ((::Proto::NpcAffairBargainFinishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairBargainFinishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairBargainFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
