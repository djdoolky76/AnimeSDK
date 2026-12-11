#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameUnlockGateReq; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF9060)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FF8830)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FF89A0)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6FF9180)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF90D0)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FF92D0)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FF8C30)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF8EB0)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FF9020)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6FF8C10)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FF9570)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FF9440)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF8900)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FF9210)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF8BC0)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF8AE0)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF8C40)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF9290)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6FF8C20)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FF9280)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FF90A0)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FF9070)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FF8DC0)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FF8FD0)
#define PROTO_STELLARSEAINGAMEUNLOCKGATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6FF8E90)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameUnlockGateRsp_TypeDefinitionIndex = 35319;

	class StellarSeaInGameUnlockGateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameUnlockGateRsp_TypeDefinitionIndex)->GetStaticField(0x149E8, 2);
		}
		::Proto::StellarSeaInGameUnlockGateReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameUnlockGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameUnlockGateRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameUnlockGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameUnlockGateRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameUnlockGateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameUnlockGateRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::StellarSeaInGameUnlockGateReq* get_Req()
		{
			return ((::Proto::StellarSeaInGameUnlockGateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::StellarSeaInGameUnlockGateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameUnlockGateReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameUnlockGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameUnlockGateRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::StellarSeaInGameUnlockGateRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameUnlockGateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaInGameUnlockGateRsp* Clone()
		{
			return ((::Proto::StellarSeaInGameUnlockGateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameUnlockGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameUnlockGateRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameUnlockGateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameUnlockGateRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEUNLOCKGATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
