#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcStellarSeaStatusData; }
namespace System { class String; }

#define PROTO_NPCSETSTELLARSEASTATUSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC8E70)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DC9140)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DC86F0)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DC9220)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC8A80)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DC88A0)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DC8DA0)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC8590)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DC9100)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DC8E60)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_GET_STATUSDATA_OFFSET UNITYSDK_OFFSET(0x7DC9210)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DC8DB0)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC8C70)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DC8830)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC8B30)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC8B80)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC8F80)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC8550)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DC86B0)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_SET_STATUSDATA_OFFSET UNITYSDK_OFFSET(0x7DC8C60)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DC86C0)
#define PROTO_NPCSETSTELLARSEASTATUSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DC8E80)
#define PROTO_NPCSETSTELLARSEASTATUSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DC8EB0)
#define PROTO_NPCSETSTELLARSEASTATUSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DC8530)
#define PROTO_NPCSETSTELLARSEASTATUSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DC8460)

namespace Proto
{
	inline static constexpr unsigned int NpcSetStellarSeaStatusRsp_TypeDefinitionIndex = 39289;

	class NpcSetStellarSeaStatusRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSetStellarSeaStatusRsp_TypeDefinitionIndex)->GetStaticField(0x13B90, 2);
		}
		::Proto::NpcStellarSeaStatusData* statusData_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcSetStellarSeaStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcSetStellarSeaStatusRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcSetStellarSeaStatusRsp* CreateInstance()
		{
			return ((::Proto::NpcSetStellarSeaStatusRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_StatusData(::Proto::NpcStellarSeaStatusData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaStatusData*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_SET_STATUSDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcSetStellarSeaStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcSetStellarSeaStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSetStellarSeaStatusRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSetStellarSeaStatusRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcStellarSeaStatusData* get_StatusData()
		{
			return ((::Proto::NpcStellarSeaStatusData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_GET_STATUSDATA_OFFSET))(this);
		}

		::Proto::NpcSetStellarSeaStatusRsp* Clone()
		{
			return ((::Proto::NpcSetStellarSeaStatusRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSetStellarSeaStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetStellarSeaStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETSTELLARSEASTATUSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
