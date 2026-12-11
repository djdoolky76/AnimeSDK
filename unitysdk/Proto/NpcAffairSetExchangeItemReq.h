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

#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8269160)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82689D0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8268AD0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8268F60)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82691B0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8268920)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8268FF0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x8268800)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8268B80)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x8269260)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8269170)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8269000)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8268B60)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8268810)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82687B0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8268720)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8268DB0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8269270)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x8268CA0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x82687A0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8268D80)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8269130)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8268CB0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8268700)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82686B0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairSetExchangeItemReq_TypeDefinitionIndex = 28510;

	class NpcAffairSetExchangeItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairSetExchangeItemReq_TypeDefinitionIndex)->GetStaticField(0x13698, 2);
		}
		::System::UInt32 affairCfgId_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		::System::Void _ctor(::Proto::NpcAffairSetExchangeItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairSetExchangeItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairSetExchangeItemReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcAffairSetExchangeItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairSetExchangeItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcAffairSetExchangeItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcAffairSetExchangeItemReq* Clone()
		{
			return ((::Proto::NpcAffairSetExchangeItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcAffairSetExchangeItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcAffairSetExchangeItemReq* CreateInstance()
		{
			return ((::Proto::NpcAffairSetExchangeItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
