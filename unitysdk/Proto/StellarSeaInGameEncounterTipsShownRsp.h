#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameEncounterTipsShownReq; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x636B8E0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x636B210)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x636B960)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x636BC20)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x636B4A0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x636B770)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x636B2F0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x636B0B0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x636B1D0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x636B8F0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x636BDF0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x636BD50)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x636B320)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x636B700)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x636B450)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x636B550)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x636BAA0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x636BD00)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x636B2E0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x636BD40)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x636B930)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x636B900)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x636B630)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x636BCB0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x636B300)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameEncounterTipsShownRsp_TypeDefinitionIndex = 29173;

	class StellarSeaInGameEncounterTipsShownRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameEncounterTipsShownRsp_TypeDefinitionIndex)->GetStaticField(0x12F98, 2);
		}
		::Proto::StellarSeaInGameEncounterTipsShownReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameEncounterTipsShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::StellarSeaInGameEncounterTipsShownReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameEncounterTipsShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameEncounterTipsShownRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameEncounterTipsShownRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::StellarSeaInGameEncounterTipsShownRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameEncounterTipsShownRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameEncounterTipsShownRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaInGameEncounterTipsShownReq* get_Req()
		{
			return ((::Proto::StellarSeaInGameEncounterTipsShownReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameEncounterTipsShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::StellarSeaInGameEncounterTipsShownRsp* Clone()
		{
			return ((::Proto::StellarSeaInGameEncounterTipsShownRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameEncounterTipsShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
