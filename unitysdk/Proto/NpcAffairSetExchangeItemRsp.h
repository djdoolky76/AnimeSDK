#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AffairData; }
namespace System { class String; }

#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x730F800)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x730F6B0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x730F820)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x730FE50)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x730FCD0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x730FF90)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7310140)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x730F4A0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x730FF50)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x730FA40)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x730FF60)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x730F810)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7310150)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x730FDD0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x730FEE0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x730FD80)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x730F960)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x730FA80)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x730F460)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x730FF70)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x730FF80)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_SET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x730F5C0)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x730F680)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7310350)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7310280)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x730F660)
#define PROTO_NPCAFFAIRSETEXCHANGEITEMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x730F5D0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairSetExchangeItemRsp_TypeDefinitionIndex = 27120;

	class NpcAffairSetExchangeItemRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairSetExchangeItemRsp_TypeDefinitionIndex)->GetStaticField(0x136A0, 2);
		}
		::Proto::AffairData* updateAffairData_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor(::Proto::NpcAffairSetExchangeItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_UpdateAffairData(::Proto::AffairData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_SET_UPDATEAFFAIRDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AffairData* get_UpdateAffairData()
		{
			return ((::Proto::AffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_UPDATEAFFAIRDATA_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcAffairSetExchangeItemRsp* CreateInstance()
		{
			return ((::Proto::NpcAffairSetExchangeItemRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcAffairSetExchangeItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcAffairSetExchangeItemRsp* Clone()
		{
			return ((::Proto::NpcAffairSetExchangeItemRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairSetExchangeItemRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairSetExchangeItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcAffairSetExchangeItemRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcAffairSetExchangeItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairSetExchangeItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSetExchangeItemRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSETEXCHANGEITEMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
