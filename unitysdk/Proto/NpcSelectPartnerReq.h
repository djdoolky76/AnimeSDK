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

#define PROTO_NPCSELECTPARTNERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F2AEB0)
#define PROTO_NPCSELECTPARTNERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F2ADF0)
#define PROTO_NPCSELECTPARTNERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F2AEE0)
#define PROTO_NPCSELECTPARTNERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F2AA50)
#define PROTO_NPCSELECTPARTNERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F2ACD0)
#define PROTO_NPCSELECTPARTNERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F2AF70)
#define PROTO_NPCSELECTPARTNERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F2B270)
#define PROTO_NPCSELECTPARTNERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F2B2C0)
#define PROTO_NPCSELECTPARTNERREQ_GET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x7F2AEC0)
#define PROTO_NPCSELECTPARTNERREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7F2ACC0)
#define PROTO_NPCSELECTPARTNERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F2B430)
#define PROTO_NPCSELECTPARTNERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F2B470)
#define PROTO_NPCSELECTPARTNERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F2B410)
#define PROTO_NPCSELECTPARTNERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F2AAE0)
#define PROTO_NPCSELECTPARTNERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F2AD80)
#define PROTO_NPCSELECTPARTNERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F2AC40)
#define PROTO_NPCSELECTPARTNERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F2B020)
#define PROTO_NPCSELECTPARTNERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F2B280)
#define PROTO_NPCSELECTPARTNERREQ_SET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x7F2B190)
#define PROTO_NPCSELECTPARTNERREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7F2AED0)
#define PROTO_NPCSELECTPARTNERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F2B3E0)
#define PROTO_NPCSELECTPARTNERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F2AE80)
#define PROTO_NPCSELECTPARTNERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F2B1A0)
#define PROTO_NPCSELECTPARTNERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F2ABF0)
#define PROTO_NPCSELECTPARTNERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F2ADD0)

namespace Proto
{
	inline static constexpr unsigned int NpcSelectPartnerReq_TypeDefinitionIndex = 39785;

	class NpcSelectPartnerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSelectPartnerReq_TypeDefinitionIndex)->GetStaticField(0x13B28, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Boolean isClear_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSelectPartnerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ__CCTOR_OFFSET))();
		}

		::Proto::NpcSelectPartnerReq* Clone()
		{
			return ((::Proto::NpcSelectPartnerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Proto::NpcSelectPartnerReq* CreateInstance()
		{
			return ((::Proto::NpcSelectPartnerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_GET_ISCLEAR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSelectPartnerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsClear(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_SET_ISCLEAR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSelectPartnerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSelectPartnerReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcSelectPartnerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcSelectPartnerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSelectPartnerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSelectPartnerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
