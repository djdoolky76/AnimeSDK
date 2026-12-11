#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameStarLeaveReq; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMESTARLEAVERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x727E140)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x727E4B0)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x727E000)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x727E6D0)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x727E150)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x727DE90)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x727DE80)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x727DD60)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x727E930)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x727E4A0)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x727E970)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x727E630)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x727E270)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x727E580)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x727DD10)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x727DC30)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x727E7B0)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x727E230)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x727E5F0)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x727E220)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x727E600)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x727E470)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x727E3A0)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x727E760)
#define PROTO_STELLARSEAINGAMESTARLEAVERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x727E200)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameStarLeaveRsp_TypeDefinitionIndex = 36796;

	class StellarSeaInGameStarLeaveRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameStarLeaveRsp_TypeDefinitionIndex)->GetStaticField(0x149D0, 2);
		}
		::Proto::StellarSeaInGameStarLeaveReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameStarLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameStarLeaveRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameStarLeaveRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameStarLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameStarLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StellarSeaInGameStarLeaveRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameStarLeaveRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaInGameStarLeaveReq* get_Req()
		{
			return ((::Proto::StellarSeaInGameStarLeaveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameStarLeaveRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Req(::Proto::StellarSeaInGameStarLeaveReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameStarLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameStarLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StellarSeaInGameStarLeaveRsp* Clone()
		{
			return ((::Proto::StellarSeaInGameStarLeaveRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMESTARLEAVERSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
