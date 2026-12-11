#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameStarEnterReq; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMESTARENTERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E24180)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E24190)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E23D50)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E242A0)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E23800)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E23BE0)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E24060)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E23920)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E24140)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7E24040)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E24380)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E24070)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E23A40)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E23B70)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E238B0)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E23F60)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E243D0)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E24260)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7E24390)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E24050)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E24110)
#define PROTO_STELLARSEAINGAMESTARENTERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E243A0)
#define PROTO_STELLARSEAINGAMESTARENTERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E23E90)
#define PROTO_STELLARSEAINGAMESTARENTERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E24330)
#define PROTO_STELLARSEAINGAMESTARENTERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E23900)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameStarEnterRsp_TypeDefinitionIndex = 39450;

	class StellarSeaInGameStarEnterRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameStarEnterRsp_TypeDefinitionIndex)->GetStaticField(0x149C0, 2);
		}
		::Proto::StellarSeaInGameStarEnterReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameStarEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaInGameStarEnterRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameStarEnterRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameStarEnterRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameStarEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameStarEnterRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameStarEnterRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StellarSeaInGameStarEnterReq* get_Req()
		{
			return ((::Proto::StellarSeaInGameStarEnterReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameStarEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameStarEnterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StellarSeaInGameStarEnterRsp* Clone()
		{
			return ((::Proto::StellarSeaInGameStarEnterRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::StellarSeaInGameStarEnterReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarEnterReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARENTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
