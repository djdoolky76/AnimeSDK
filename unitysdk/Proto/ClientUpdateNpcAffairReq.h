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

#define PROTO_CLIENTUPDATENPCAFFAIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7177990)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71774A0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71772D0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71776B0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7177A50)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71778D0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7177160)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7177A10)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71771B0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_FROMSTEPID_OFFSET UNITYSDK_OFFSET(0x7177D50)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7177BC0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7177B50)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_TOSTEPID_OFFSET UNITYSDK_OFFSET(0x7177360)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71779A0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7177370)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7177750)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7177B00)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7177BD0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7177D70)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7177170)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x71778C0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_SET_FROMSTEPID_OFFSET UNITYSDK_OFFSET(0x7177A00)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x71779F0)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_SET_TOSTEPID_OFFSET UNITYSDK_OFFSET(0x7177D60)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7177B90)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7177A20)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7177C80)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7177860)
#define PROTO_CLIENTUPDATENPCAFFAIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71779D0)

namespace Proto
{
	inline static constexpr unsigned int ClientUpdateNpcAffairReq_TypeDefinitionIndex = 36189;

	class ClientUpdateNpcAffairReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientUpdateNpcAffairReq_TypeDefinitionIndex)->GetStaticField(0x13338, 2);
		}
		::System::UInt32 fromStepId_; // 0x20
		::System::UInt32 affairCfgId_; // 0x24
		::System::UInt32 npcCfgId_; // 0x28
		::System::UInt32 toStepId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ClientUpdateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientUpdateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ClientUpdateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientUpdateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ToStepId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_TOSTEPID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ClientUpdateNpcAffairReq* Clone()
		{
			return ((::Proto::ClientUpdateNpcAffairReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ClientUpdateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientUpdateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::ClientUpdateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientUpdateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FromStepId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_SET_FROMSTEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ClientUpdateNpcAffairReq* CreateInstance()
		{
			return ((::Proto::ClientUpdateNpcAffairReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ClientUpdateNpcAffairReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientUpdateNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ClientUpdateNpcAffairReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientUpdateNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_FromStepId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_GET_FROMSTEPID_OFFSET))(this);
		}

		::System::Void set_ToStepId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_SET_TOSTEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTUPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
