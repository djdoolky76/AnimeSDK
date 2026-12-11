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

#define PROTO_NPCSELECTPARTNERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C4C790)
#define PROTO_NPCSELECTPARTNERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C4C220)
#define PROTO_NPCSELECTPARTNERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C4BD10)
#define PROTO_NPCSELECTPARTNERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C4BDA0)
#define PROTO_NPCSELECTPARTNERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C4C820)
#define PROTO_NPCSELECTPARTNERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C4C6E0)
#define PROTO_NPCSELECTPARTNERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C4C6B0)
#define PROTO_NPCSELECTPARTNERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4C590)
#define PROTO_NPCSELECTPARTNERRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7C4C6D0)
#define PROTO_NPCSELECTPARTNERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C4C330)
#define PROTO_NPCSELECTPARTNERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C4C520)
#define PROTO_NPCSELECTPARTNERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C4C900)
#define PROTO_NPCSELECTPARTNERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C4C3F0)
#define PROTO_NPCSELECTPARTNERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C4BE30)
#define PROTO_NPCSELECTPARTNERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C4C7A0)
#define PROTO_NPCSELECTPARTNERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C4C370)
#define PROTO_NPCSELECTPARTNERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C4BF90)
#define PROTO_NPCSELECTPARTNERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4C550)
#define PROTO_NPCSELECTPARTNERRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7C4BD00)
#define PROTO_NPCSELECTPARTNERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C4C6C0)
#define PROTO_NPCSELECTPARTNERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C4C8D0)
#define PROTO_NPCSELECTPARTNERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C4C7F0)
#define PROTO_NPCSELECTPARTNERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C4C150)
#define PROTO_NPCSELECTPARTNERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C4C530)
#define PROTO_NPCSELECTPARTNERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C4BF40)

namespace Proto
{
	inline static constexpr unsigned int NpcSelectPartnerRsp_TypeDefinitionIndex = 38402;

	class NpcSelectPartnerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSelectPartnerRsp_TypeDefinitionIndex)->GetStaticField(0x13B30, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSelectPartnerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSelectPartnerRsp* Clone()
		{
			return ((::Proto::NpcSelectPartnerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSelectPartnerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSelectPartnerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSelectPartnerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSelectPartnerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSelectPartnerRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSelectPartnerRsp* CreateInstance()
		{
			return ((::Proto::NpcSelectPartnerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSelectPartnerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::NpcSelectPartnerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSELECTPARTNERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
