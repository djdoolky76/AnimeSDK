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

#define PROTO_TOGGLESCARECROWDELEGATIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x700BA80)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x700C6A0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x700BC60)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x700C970)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x700BFE0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x700BF00)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x700BA30)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_DELEGATIONTYPE_OFFSET UNITYSDK_OFFSET(0x700BA90)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x700BAE0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_ISDELEGATE_OFFSET UNITYSDK_OFFSET(0x700BA20)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x700B9A0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x700BA40)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x700B9C0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x700BFD0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x700C450)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x700BC00)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x700BDE0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x700B9D0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x700BD10)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x700C090)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x700BAA0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_DELEGATIONTYPE_OFFSET UNITYSDK_OFFSET(0x700B9B0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_ISDELEGATE_OFFSET UNITYSDK_OFFSET(0x700C580)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x700C440)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x700C590)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_SCARECROWENTITYGUID_OFFSET UNITYSDK_OFFSET(0x700BD00)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x700C940)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x700C5A0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x700C5D0)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x700CA10)
#define PROTO_TOGGLESCARECROWDELEGATIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x700BC40)

namespace Proto
{
	inline static constexpr unsigned int ToggleScarecrowDelegationRsp_TypeDefinitionIndex = 35356;

	class ToggleScarecrowDelegationRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ToggleScarecrowDelegationRsp_TypeDefinitionIndex)->GetStaticField(0x141E8, 2);
		}
		::System::UInt64 scarecrowEntityGuid_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::Proto::ScarecrowDelegationType delegationType_; // 0x2C
		::System::Int32 retcode_; // 0x30
		::System::Boolean isDelegate_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ToggleScarecrowDelegationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleScarecrowDelegationRsp*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_DelegationType(::Proto::ScarecrowDelegationType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationType))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_DELEGATIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ToggleScarecrowDelegationRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ToggleScarecrowDelegationRsp*&))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsDelegate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_ISDELEGATE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ToggleScarecrowDelegationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ToggleScarecrowDelegationRsp*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ScarecrowDelegationType get_DelegationType()
		{
			return ((::Proto::ScarecrowDelegationType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_DELEGATIONTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ToggleScarecrowDelegationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleScarecrowDelegationRsp*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ScarecrowEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_SCARECROWENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ToggleScarecrowDelegationRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleScarecrowDelegationRsp*&))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_ScarecrowEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_GET_SCARECROWENTITYGUID_OFFSET))(this);
		}

		static ::Proto::ToggleScarecrowDelegationRsp* CreateInstance()
		{
			return ((::Proto::ToggleScarecrowDelegationRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ToggleScarecrowDelegationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleScarecrowDelegationRsp*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsDelegate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_ISDELEGATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::ToggleScarecrowDelegationRsp* Clone()
		{
			return ((::Proto::ToggleScarecrowDelegationRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLESCARECROWDELEGATIONRSP_CLONE_OFFSET))(this);
		}
	};
}
