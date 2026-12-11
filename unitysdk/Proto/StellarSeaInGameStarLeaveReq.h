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

#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7B910)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C7B180)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C7AFA0)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C7B340)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7AD70)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C7B790)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C7B900)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7B210)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C7AF60)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6C7B1C0)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C7B690)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7AC40)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C7B420)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7AE20)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7AAF0)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7AE90)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7B1D0)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6C7B330)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C7AC10)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C7B920)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C7B0B0)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C7B600)
#define PROTO_STELLARSEAINGAMESTARLEAVEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6C7AE70)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameStarLeaveReq_TypeDefinitionIndex = 34016;

	class StellarSeaInGameStarLeaveReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameStarLeaveReq_TypeDefinitionIndex)->GetStaticField(0x149C8, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameStarLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StellarSeaInGameStarLeaveReq* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameStarLeaveReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaInGameStarLeaveReq* Clone()
		{
			return ((::Proto::StellarSeaInGameStarLeaveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameStarLeaveReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameStarLeaveReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameStarLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameStarLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameStarLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameStarLeaveReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
