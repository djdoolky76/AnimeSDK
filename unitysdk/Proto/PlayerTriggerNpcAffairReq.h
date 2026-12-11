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

#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82CF300)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82CF170)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x82CF870)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x82CFCE0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CF750)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82CF550)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82CF9E0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_GET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x82CFAE0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CF600)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x82CF2C0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82CF270)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82CFA40)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CF310)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82CF440)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82CF800)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CFA60)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82CFAF0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82CFCA0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_SET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x82CF2B0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x82CF900)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82CF720)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82CF2D0)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82CF910)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82CF850)
#define PROTO_PLAYERTRIGGERNPCAFFAIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82CF9F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerTriggerNpcAffairReq_TypeDefinitionIndex = 28714;

	class PlayerTriggerNpcAffairReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerTriggerNpcAffairReq_TypeDefinitionIndex)->GetStaticField(0x13F60, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 affairId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerTriggerNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_AffairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_SET_AFFAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerTriggerNpcAffairReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PlayerTriggerNpcAffairReq* CreateInstance()
		{
			return ((::Proto::PlayerTriggerNpcAffairReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerTriggerNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerTriggerNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::PlayerTriggerNpcAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTriggerNpcAffairReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerTriggerNpcAffairReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerTriggerNpcAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AffairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_GET_AFFAIRID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlayerTriggerNpcAffairReq* Clone()
		{
			return ((::Proto::PlayerTriggerNpcAffairReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRIGGERNPCAFFAIRREQ_CLONE_OFFSET))(this);
		}
	};
}
