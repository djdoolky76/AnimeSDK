#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcAffairUpdateParam; }
namespace System { class String; }

#define PROTO_UPDATENPCAFFAIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8BCC0)
#define PROTO_UPDATENPCAFFAIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D8C830)
#define PROTO_UPDATENPCAFFAIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D8BF40)
#define PROTO_UPDATENPCAFFAIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D8C770)
#define PROTO_UPDATENPCAFFAIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8CAD0)
#define PROTO_UPDATENPCAFFAIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D8BD50)
#define PROTO_UPDATENPCAFFAIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D8C430)
#define PROTO_UPDATENPCAFFAIRREQ_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x6D8C570)
#define PROTO_UPDATENPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8C0C0)
#define PROTO_UPDATENPCAFFAIRREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D8C590)
#define PROTO_UPDATENPCAFFAIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D8CA30)
#define PROTO_UPDATENPCAFFAIRREQ_GET_UPDATEPARAM_OFFSET UNITYSDK_OFFSET(0x6D8CB80)
#define PROTO_UPDATENPCAFFAIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D8C980)
#define PROTO_UPDATENPCAFFAIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8C440)
#define PROTO_UPDATENPCAFFAIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D8BCE0)
#define PROTO_UPDATENPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D8CA70)
#define PROTO_UPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D8C5A0)
#define PROTO_UPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D8C200)
#define PROTO_UPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D8C080)
#define PROTO_UPDATENPCAFFAIRREQ_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x6D8CAC0)
#define PROTO_UPDATENPCAFFAIRREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6D8BCD0)
#define PROTO_UPDATENPCAFFAIRREQ_SET_UPDATEPARAM_OFFSET UNITYSDK_OFFSET(0x6D8C580)
#define PROTO_UPDATENPCAFFAIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D8C800)
#define PROTO_UPDATENPCAFFAIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D8BC90)
#define PROTO_UPDATENPCAFFAIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D8CB90)
#define PROTO_UPDATENPCAFFAIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D8C6A0)
#define PROTO_UPDATENPCAFFAIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D8C1E0)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcAffairReq_TypeDefinitionIndex = 26834;

	class UpdateNpcAffairReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcAffairReq_TypeDefinitionIndex)->GetStaticField(0x14228, 2);
		}
		::Proto::NpcAffairUpdateParam* updateParam_; // 0x20
		::System::UInt32 affairCfgId_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::UpdateNpcAffairReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UpdateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Void set_UpdateParam(::Proto::NpcAffairUpdateParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairUpdateParam*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_SET_UPDATEPARAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UpdateNpcAffairReq* Clone()
		{
			return ((::Proto::UpdateNpcAffairReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcAffairReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::UpdateNpcAffairReq* CreateInstance()
		{
			return ((::Proto::UpdateNpcAffairReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcAffairUpdateParam* get_UpdateParam()
		{
			return ((::Proto::NpcAffairUpdateParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_GET_UPDATEPARAM_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCAFFAIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
