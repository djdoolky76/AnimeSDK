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
namespace Proto { class WorldLocationData; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMECARMOVEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BDCD00)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BDCB70)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BDD1A0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7BDDCF0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BDDA00)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BDD0D0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BDDBF0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_GET_CARGUID_OFFSET UNITYSDK_OFFSET(0x7BDCB60)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BDD8E0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7BDDCD0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BDCF30)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7BDD890)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BDCF70)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BDCD10)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BDDAB0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BDCCB0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BDD340)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BDD570)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BDD8A0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_SET_CARGUID_OFFSET UNITYSDK_OFFSET(0x7BDD790)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7BDD530)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7BDDCE0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BDD0A0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BDD540)
#define PROTO_STELLARSEAINGAMECARMOVEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BDDC00)
#define PROTO_STELLARSEAINGAMECARMOVEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BDD7A0)
#define PROTO_STELLARSEAINGAMECARMOVEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7BDD770)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameCarMoveReq_TypeDefinitionIndex = 38117;

	class StellarSeaInGameCarMoveReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameCarMoveReq_TypeDefinitionIndex)->GetStaticField(0x14948, 2);
		}
		::Proto::WorldLocationData* location_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt64 carGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameCarMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ__CCTOR_OFFSET))();
		}

		::System::UInt64 get_CarGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_GET_CARGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameCarMoveReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameCarMoveReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameCarMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameCarMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Location(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CarGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_SET_CARGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::StellarSeaInGameCarMoveReq* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameCarMoveReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaInGameCarMoveReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameCarMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldLocationData* get_Location()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_GET_LOCATION_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaInGameCarMoveReq* Clone()
		{
			return ((::Proto::StellarSeaInGameCarMoveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVEREQ_CLONE_OFFSET))(this);
		}
	};
}
