#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcPartnerData; }
namespace System { class String; }

#define PROTO_NPCSETPARTNERSTATUSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x679DB00)
#define PROTO_NPCSETPARTNERSTATUSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x679D5F0)
#define PROTO_NPCSETPARTNERSTATUSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x679DE90)
#define PROTO_NPCSETPARTNERSTATUSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x679E2A0)
#define PROTO_NPCSETPARTNERSTATUSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x679E0D0)
#define PROTO_NPCSETPARTNERSTATUSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x679D8C0)
#define PROTO_NPCSETPARTNERSTATUSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x679E290)
#define PROTO_NPCSETPARTNERSTATUSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x679D4B0)
#define PROTO_NPCSETPARTNERSTATUSRSP_GET_NPCPARTNERDATA_OFFSET UNITYSDK_OFFSET(0x679D5D0)
#define PROTO_NPCSETPARTNERSTATUSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x679E180)
#define PROTO_NPCSETPARTNERSTATUSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x679DC30)
#define PROTO_NPCSETPARTNERSTATUSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x679E1C0)
#define PROTO_NPCSETPARTNERSTATUSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x679DFA0)
#define PROTO_NPCSETPARTNERSTATUSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x679D6E0)
#define PROTO_NPCSETPARTNERSTATUSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x679DBD0)
#define PROTO_NPCSETPARTNERSTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x679DA40)
#define PROTO_NPCSETPARTNERSTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x679DC40)
#define PROTO_NPCSETPARTNERSTATUSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x679D470)
#define PROTO_NPCSETPARTNERSTATUSRSP_SET_NPCPARTNERDATA_OFFSET UNITYSDK_OFFSET(0x679D5E0)
#define PROTO_NPCSETPARTNERSTATUSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x679DC20)
#define PROTO_NPCSETPARTNERSTATUSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x679DBA0)
#define PROTO_NPCSETPARTNERSTATUSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x679E260)
#define PROTO_NPCSETPARTNERSTATUSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x679DDC0)
#define PROTO_NPCSETPARTNERSTATUSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x679DB10)
#define PROTO_NPCSETPARTNERSTATUSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x679D6C0)

namespace Proto
{
	inline static constexpr unsigned int NpcSetPartnerStatusRsp_TypeDefinitionIndex = 31597;

	class NpcSetPartnerStatusRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSetPartnerStatusRsp_TypeDefinitionIndex)->GetStaticField(0x13B80, 2);
		}
		::Proto::NpcPartnerData* npcPartnerData_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSetPartnerStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetPartnerStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcPartnerData* get_NpcPartnerData()
		{
			return ((::Proto::NpcPartnerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_GET_NPCPARTNERDATA_OFFSET))(this);
		}

		::System::Void set_NpcPartnerData(::Proto::NpcPartnerData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerData*))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_SET_NPCPARTNERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSetPartnerStatusRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetPartnerStatusRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSetPartnerStatusRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSetPartnerStatusRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSetPartnerStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetPartnerStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcSetPartnerStatusRsp* CreateInstance()
		{
			return ((::Proto::NpcSetPartnerStatusRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcSetPartnerStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetPartnerStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcSetPartnerStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSetPartnerStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSetPartnerStatusRsp* Clone()
		{
			return ((::Proto::NpcSetPartnerStatusRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETPARTNERSTATUSRSP_CLONE_OFFSET))(this);
		}
	};
}
