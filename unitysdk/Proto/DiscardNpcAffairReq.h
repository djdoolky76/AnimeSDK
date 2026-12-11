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

#define PROTO_DISCARDNPCAFFAIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67E2900)
#define PROTO_DISCARDNPCAFFAIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67E2CC0)
#define PROTO_DISCARDNPCAFFAIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67E2980)
#define PROTO_DISCARDNPCAFFAIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67E2540)
#define PROTO_DISCARDNPCAFFAIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E2E60)
#define PROTO_DISCARDNPCAFFAIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67E2850)
#define PROTO_DISCARDNPCAFFAIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E3090)
#define PROTO_DISCARDNPCAFFAIRREQ_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x67E2970)
#define PROTO_DISCARDNPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E2730)
#define PROTO_DISCARDNPCAFFAIRREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x67E2E50)
#define PROTO_DISCARDNPCAFFAIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67E30D0)
#define PROTO_DISCARDNPCAFFAIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67E2F60)
#define PROTO_DISCARDNPCAFFAIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E2950)
#define PROTO_DISCARDNPCAFFAIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67E25D0)
#define PROTO_DISCARDNPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E2F10)
#define PROTO_DISCARDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E2DC0)
#define PROTO_DISCARDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67E2A10)
#define PROTO_DISCARDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E2910)
#define PROTO_DISCARDNPCAFFAIRREQ_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x67E2530)
#define PROTO_DISCARDNPCAFFAIRREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x67E2E40)
#define PROTO_DISCARDNPCAFFAIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67E30A0)
#define PROTO_DISCARDNPCAFFAIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67E2C90)
#define PROTO_DISCARDNPCAFFAIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67E2BC0)
#define PROTO_DISCARDNPCAFFAIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67E26E0)
#define PROTO_DISCARDNPCAFFAIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67E2510)

namespace Proto
{
	inline static constexpr unsigned int DiscardNpcAffairReq_TypeDefinitionIndex = 26600;

	class DiscardNpcAffairReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DiscardNpcAffairReq_TypeDefinitionIndex)->GetStaticField(0x13408, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 affairCfgId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DiscardNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ__CCTOR_OFFSET))();
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DiscardNpcAffairReq* Clone()
		{
			return ((::Proto::DiscardNpcAffairReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::DiscardNpcAffairReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::DiscardNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DiscardNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DiscardNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Proto::DiscardNpcAffairReq* CreateInstance()
		{
			return ((::Proto::DiscardNpcAffairReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::DiscardNpcAffairReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DiscardNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::DiscardNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DiscardNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DISCARDNPCAFFAIRREQ_GET_PARSER_OFFSET))();
		}
	};
}
