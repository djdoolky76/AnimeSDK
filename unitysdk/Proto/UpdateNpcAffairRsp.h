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
namespace Proto { class NpcAffairUpdateParam; }
namespace System { class String; }

#define PROTO_UPDATENPCAFFAIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81B0060)
#define PROTO_UPDATENPCAFFAIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81B0890)
#define PROTO_UPDATENPCAFFAIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x81B03D0)
#define PROTO_UPDATENPCAFFAIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x81AFB80)
#define PROTO_UPDATENPCAFFAIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81AFA50)
#define PROTO_UPDATENPCAFFAIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81B0080)
#define PROTO_UPDATENPCAFFAIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81AFB70)
#define PROTO_UPDATENPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81B02B0)
#define PROTO_UPDATENPCAFFAIRRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x81B05A0)
#define PROTO_UPDATENPCAFFAIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81AFFF0)
#define PROTO_UPDATENPCAFFAIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81AF670)
#define PROTO_UPDATENPCAFFAIRRSP_GET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x81B0850)
#define PROTO_UPDATENPCAFFAIRRSP_GET_UPDATEPARAM_OFFSET UNITYSDK_OFFSET(0x81B0070)
#define PROTO_UPDATENPCAFFAIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81B05B0)
#define PROTO_UPDATENPCAFFAIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81AF680)
#define PROTO_UPDATENPCAFFAIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81AFD20)
#define PROTO_UPDATENPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81AFB00)
#define PROTO_UPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81B06E0)
#define PROTO_UPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81AF770)
#define PROTO_UPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81B0270)
#define PROTO_UPDATENPCAFFAIRRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x81AF660)
#define PROTO_UPDATENPCAFFAIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81B0870)
#define PROTO_UPDATENPCAFFAIRRSP_SET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x81B0880)
#define PROTO_UPDATENPCAFFAIRRSP_SET_UPDATEPARAM_OFFSET UNITYSDK_OFFSET(0x81B0860)
#define PROTO_UPDATENPCAFFAIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81B0820)
#define PROTO_UPDATENPCAFFAIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81B0030)
#define PROTO_UPDATENPCAFFAIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81B01A0)
#define PROTO_UPDATENPCAFFAIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81AFB50)
#define PROTO_UPDATENPCAFFAIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x81AFEB0)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcAffairRsp_TypeDefinitionIndex = 28092;

	class UpdateNpcAffairRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcAffairRsp_TypeDefinitionIndex)->GetStaticField(0x14230, 2);
		}
		::Proto::AffairData* updateAffairData_; // 0x20
		::Proto::NpcAffairUpdateParam* updateParam_; // 0x28
		::System::UInt32 npcCfgId_; // 0x30
		::System::Int32 retcode_; // 0x34

		::System::Void _ctor(::Proto::UpdateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UpdateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateNpcAffairRsp* CreateInstance()
		{
			return ((::Proto::UpdateNpcAffairRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::UpdateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateNpcAffairRsp* Clone()
		{
			return ((::Proto::UpdateNpcAffairRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcAffairUpdateParam* get_UpdateParam()
		{
			return ((::Proto::NpcAffairUpdateParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_GET_UPDATEPARAM_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateNpcAffairRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::AffairData* get_UpdateAffairData()
		{
			return ((::Proto::AffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_GET_UPDATEAFFAIRDATA_OFFSET))(this);
		}

		::System::Void set_UpdateParam(::Proto::NpcAffairUpdateParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairUpdateParam*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_SET_UPDATEPARAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UpdateAffairData(::Proto::AffairData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_SET_UPDATEAFFAIRDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcAffairRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
