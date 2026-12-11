#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcWateringFlowerReq; }
namespace System { class String; }

#define PROTO_NPCWATERINGFLOWERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE5380)
#define PROTO_NPCWATERINGFLOWERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CE5180)
#define PROTO_NPCWATERINGFLOWERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CE4830)
#define PROTO_NPCWATERINGFLOWERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CE4980)
#define PROTO_NPCWATERINGFLOWERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE4D20)
#define PROTO_NPCWATERINGFLOWERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CE4B40)
#define PROTO_NPCWATERINGFLOWERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE5250)
#define PROTO_NPCWATERINGFLOWERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE4F50)
#define PROTO_NPCWATERINGFLOWERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CE5490)
#define PROTO_NPCWATERINGFLOWERRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7CE5370)
#define PROTO_NPCWATERINGFLOWERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CE4B30)
#define PROTO_NPCWATERINGFLOWERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CE53D0)
#define PROTO_NPCWATERINGFLOWERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE46B0)
#define PROTO_NPCWATERINGFLOWERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CE4A10)
#define PROTO_NPCWATERINGFLOWERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE47E0)
#define PROTO_NPCWATERINGFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE5070)
#define PROTO_NPCWATERINGFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE4DD0)
#define PROTO_NPCWATERINGFLOWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE5330)
#define PROTO_NPCWATERINGFLOWERRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7CE4970)
#define PROTO_NPCWATERINGFLOWERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CE5390)
#define PROTO_NPCWATERINGFLOWERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CE5150)
#define PROTO_NPCWATERINGFLOWERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CE53A0)
#define PROTO_NPCWATERINGFLOWERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CE5260)
#define PROTO_NPCWATERINGFLOWERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CE4D00)
#define PROTO_NPCWATERINGFLOWERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE4A80)

namespace Proto
{
	inline static constexpr unsigned int NpcWateringFlowerRsp_TypeDefinitionIndex = 38727;

	class NpcWateringFlowerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcWateringFlowerRsp_TypeDefinitionIndex)->GetStaticField(0x13E08, 2);
		}
		::Proto::NpcWateringFlowerReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcWateringFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcWateringFlowerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcWateringFlowerRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Req(::Proto::NpcWateringFlowerReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringFlowerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcWateringFlowerRsp* Clone()
		{
			return ((::Proto::NpcWateringFlowerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcWateringFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcWateringFlowerRsp* CreateInstance()
		{
			return ((::Proto::NpcWateringFlowerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcWateringFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcWateringFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcWateringFlowerReq* get_Req()
		{
			return ((::Proto::NpcWateringFlowerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcWateringFlowerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringFlowerRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcWateringFlowerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWateringFlowerRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERINGFLOWERRSP_GET_PARSER_OFFSET))();
		}
	};
}
