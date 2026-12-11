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

#define PROTO_TAKESTARMAPREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE81D0)
#define PROTO_TAKESTARMAPREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CE8630)
#define PROTO_TAKESTARMAPREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CE8070)
#define PROTO_TAKESTARMAPREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CE8100)
#define PROTO_TAKESTARMAPREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE8800)
#define PROTO_TAKESTARMAPREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CE7E90)
#define PROTO_TAKESTARMAPREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CE85D0)
#define PROTO_TAKESTARMAPREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE8480)
#define PROTO_TAKESTARMAPREWARDREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6CE8190)
#define PROTO_TAKESTARMAPREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CE7D40)
#define PROTO_TAKESTARMAPREWARDREQ_GET_STARMAPID_OFFSET UNITYSDK_OFFSET(0x6CE81E0)
#define PROTO_TAKESTARMAPREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CE7F40)
#define PROTO_TAKESTARMAPREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE7D20)
#define PROTO_TAKESTARMAPREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CE7D80)
#define PROTO_TAKESTARMAPREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE85E0)
#define PROTO_TAKESTARMAPREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE81F0)
#define PROTO_TAKESTARMAPREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE8290)
#define PROTO_TAKESTARMAPREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE8440)
#define PROTO_TAKESTARMAPREWARDREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6CE8270)
#define PROTO_TAKESTARMAPREWARDREQ_SET_STARMAPID_OFFSET UNITYSDK_OFFSET(0x6CE8280)
#define PROTO_TAKESTARMAPREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CE85A0)
#define PROTO_TAKESTARMAPREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CE81A0)
#define PROTO_TAKESTARMAPREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE8730)
#define PROTO_TAKESTARMAPREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CE7D00)
#define PROTO_TAKESTARMAPREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE7CB0)

namespace Proto
{
	inline static constexpr unsigned int TakeStarMapRewardReq_TypeDefinitionIndex = 34265;

	class TakeStarMapRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeStarMapRewardReq_TypeDefinitionIndex)->GetStaticField(0x141B0, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 starMapId_; // 0x24

		::System::Void _ctor(::Proto::TakeStarMapRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStarMapRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TakeStarMapRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStarMapRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::TakeStarMapRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStarMapRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TakeStarMapRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStarMapRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TakeStarMapRewardReq* Clone()
		{
			return ((::Proto::TakeStarMapRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_StarMapId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_GET_STARMAPID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StarMapId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_SET_STARMAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TakeStarMapRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeStarMapRewardReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeStarMapRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeStarMapRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::TakeStarMapRewardReq* CreateInstance()
		{
			return ((::Proto::TakeStarMapRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
