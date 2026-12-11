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

#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69E4030)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69E4700)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x69E4220)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69E4490)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E4300)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69E4180)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x69E42F0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69E47C0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x69E4040)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69E46C0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69E46B0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69E4050)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69E45B0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E43B0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69E4400)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69E3EF0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69E4780)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x69E3E10)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69E4460)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x69E4000)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69E3E20)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69E42B0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69E3DF0)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveOutCancelReq_TypeDefinitionIndex = 32717;

	class NpcResidentMoveOutCancelReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentMoveOutCancelReq_TypeDefinitionIndex)->GetStaticField(0x13B00, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcResidentMoveOutCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentMoveOutCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcResidentMoveOutCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcResidentMoveOutCancelReq* CreateInstance()
		{
			return ((::Proto::NpcResidentMoveOutCancelReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcResidentMoveOutCancelReq* Clone()
		{
			return ((::Proto::NpcResidentMoveOutCancelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcResidentMoveOutCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentMoveOutCancelReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentMoveOutCancelReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcResidentMoveOutCancelReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
