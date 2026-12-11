#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7137850)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71376C0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7137140)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71378F0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7137250)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7136FD0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7137810)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7137480)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7137CE0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7137D20)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7137BB0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7137710)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71379D0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7137300)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71375A0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7137370)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7137440)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7137700)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7136FA0)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7137820)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7137D30)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7137860)
#define PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7137350)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameEncounterTipsShownReq_TypeDefinitionIndex = 36019;

	class StellarSeaInGameEncounterTipsShownReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameEncounterTipsShownReq_TypeDefinitionIndex)->GetStaticField(0x14978, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameEncounterTipsShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameEncounterTipsShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaInGameEncounterTipsShownReq* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameEncounterTipsShownReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameEncounterTipsShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameEncounterTipsShownReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaInGameEncounterTipsShownReq* Clone()
		{
			return ((::Proto::StellarSeaInGameEncounterTipsShownReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameEncounterTipsShownReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameEncounterTipsShownReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameEncounterTipsShownReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameEncounterTipsShownReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEENCOUNTERTIPSSHOWNREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
