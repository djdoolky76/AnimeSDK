#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/ScarecrowDelegationType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TOGGLESCARECROWDELEGATIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x814A0E0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8149910)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x814A130)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8149F80)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x814A2C0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81496D0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x814A050)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_DELEGATIONTYPE_OFFSET UNITYSDK_OFFSET(0x8149790)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81497A0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_ISDELEGATE_OFFSET UNITYSDK_OFFSET(0x81498C0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x8149E20)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x814A0F0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x814A2A0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x814A370)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81498D0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81495B0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x814A060)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8149EB0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8149B50)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8149B10)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_SET_DELEGATIONTYPE_OFFSET UNITYSDK_OFFSET(0x814A290)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_SET_ISDELEGATE_OFFSET UNITYSDK_OFFSET(0x8149F70)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x814A2B0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_SET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x8149E10)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x814A020)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x814A0B0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x814A1C0)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8149E90)
#define PROTO_TOGGLESCARECROWDELEGATIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8149E30)

namespace Proto
{
	inline static constexpr unsigned int ToggleScarecrowDelegationReq_TypeDefinitionIndex = 27851;

	class ToggleScarecrowDelegationReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ToggleScarecrowDelegationReq_TypeDefinitionIndex)->GetStaticField(0x141E0, 2);
		}
		::System::Boolean isDelegate_; // 0x20
		::System::Byte _padding0[0x3];
		::Proto::ScarecrowDelegationType delegationType_; // 0x24
		::System::UInt64 scarecrowEntityGuid_; // 0x28
		::System::UInt32 npcCfgId_; // 0x30

		::System::Void _ctor(::Proto::ToggleScarecrowDelegationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleScarecrowDelegationReq*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ToggleScarecrowDelegationReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleScarecrowDelegationReq*&))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ScarecrowDelegationType get_DelegationType()
		{
			return ((::Proto::ScarecrowDelegationType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_DELEGATIONTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsDelegate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_ISDELEGATE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ToggleScarecrowDelegationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleScarecrowDelegationReq*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ScarecrowEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_SET_SCARECROWENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsDelegate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_SET_ISDELEGATE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ToggleScarecrowDelegationReq* Clone()
		{
			return ((::Proto::ToggleScarecrowDelegationReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ToggleScarecrowDelegationReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ToggleScarecrowDelegationReq*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ToggleScarecrowDelegationReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ToggleScarecrowDelegationReq*&))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DelegationType(::Proto::ScarecrowDelegationType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationType))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_SET_DELEGATIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ScarecrowEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_GET_SCARECROWENTITYGUID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ToggleScarecrowDelegationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleScarecrowDelegationReq*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ToggleScarecrowDelegationReq* CreateInstance()
		{
			return ((::Proto::ToggleScarecrowDelegationReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
