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

#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FE73C0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FE7F70)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FE7400)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FE81D0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FE78F0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FE7610)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FE73A0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FE7A80)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7FE7380)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FE7340)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FE7390)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x7FE7BB0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FE80C0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FE77C0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FE7F00)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FE79A0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FE7BC0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FE7CA0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FE7A40)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7FE7BA0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FE73B0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_SET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x7FE7EF0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FE73D0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FE7A10)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FE7540)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FE79F0)
#define PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FE8140)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTakeExtraRewardRsp_TypeDefinitionIndex = 40265;

	class NpcAffairTakeExtraRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTakeExtraRewardRsp_TypeDefinitionIndex)->GetStaticField(0x136C8, 2);
		}
		::Proto::AffairData* updateAffairData_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcAffairTakeExtraRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcAffairTakeExtraRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairTakeExtraRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcAffairTakeExtraRewardRsp* CreateInstance()
		{
			return ((::Proto::NpcAffairTakeExtraRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairTakeExtraRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairTakeExtraRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::AffairData* get_UpdateAffairData()
		{
			return ((::Proto::AffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_UPDATEAFFAIRDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UpdateAffairData(::Proto::AffairData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_SET_UPDATEAFFAIRDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcAffairTakeExtraRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairTakeExtraRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTakeExtraRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcAffairTakeExtraRewardRsp* Clone()
		{
			return ((::Proto::NpcAffairTakeExtraRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTAKEEXTRAREWARDRSP_CLONE_OFFSET))(this);
		}
	};
}
