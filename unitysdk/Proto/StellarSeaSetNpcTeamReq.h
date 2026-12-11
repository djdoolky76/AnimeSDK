#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaNpcTeam; }
namespace System { class String; }

#define PROTO_STELLARSEASETNPCTEAMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBCAA0)
#define PROTO_STELLARSEASETNPCTEAMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CBCE10)
#define PROTO_STELLARSEASETNPCTEAMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CBC8C0)
#define PROTO_STELLARSEASETNPCTEAMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CBD200)
#define PROTO_STELLARSEASETNPCTEAMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CBD0B0)
#define PROTO_STELLARSEASETNPCTEAMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CBC730)
#define PROTO_STELLARSEASETNPCTEAMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CBCE50)
#define PROTO_STELLARSEASETNPCTEAMREQ_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6CBD060)
#define PROTO_STELLARSEASETNPCTEAMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CBCBA0)
#define PROTO_STELLARSEASETNPCTEAMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CBC9F0)
#define PROTO_STELLARSEASETNPCTEAMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CBCE60)
#define PROTO_STELLARSEASETNPCTEAMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBCD90)
#define PROTO_STELLARSEASETNPCTEAMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CBCA30)
#define PROTO_STELLARSEASETNPCTEAMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CBC6E0)
#define PROTO_STELLARSEASETNPCTEAMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBD160)
#define PROTO_STELLARSEASETNPCTEAMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBCF90)
#define PROTO_STELLARSEASETNPCTEAMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CBCB60)
#define PROTO_STELLARSEASETNPCTEAMREQ_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6CBD070)
#define PROTO_STELLARSEASETNPCTEAMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CBD080)
#define PROTO_STELLARSEASETNPCTEAMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CBD290)
#define PROTO_STELLARSEASETNPCTEAMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CBCCC0)
#define PROTO_STELLARSEASETNPCTEAMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CBCB40)
#define PROTO_STELLARSEASETNPCTEAMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CBCAB0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaSetNpcTeamReq_TypeDefinitionIndex = 34189;

	class StellarSeaSetNpcTeamReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSetNpcTeamReq_TypeDefinitionIndex)->GetStaticField(0x14AA0, 2);
		}
		::Proto::StellarSeaNpcTeam* data_; // 0x20

		::System::Void _ctor(::Proto::StellarSeaSetNpcTeamReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSetNpcTeamReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaSetNpcTeamReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaSetNpcTeamReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaSetNpcTeamReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSetNpcTeamReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaSetNpcTeamReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSetNpcTeamReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StellarSeaSetNpcTeamReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSetNpcTeamReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaSetNpcTeamReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaSetNpcTeamReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaNpcTeam* get_Data()
		{
			return ((::Proto::StellarSeaNpcTeam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_GET_DATA_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::StellarSeaNpcTeam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::StellarSeaSetNpcTeamReq* CreateInstance()
		{
			return ((::Proto::StellarSeaSetNpcTeamReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StellarSeaSetNpcTeamReq* Clone()
		{
			return ((::Proto::StellarSeaSetNpcTeamReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETNPCTEAMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
