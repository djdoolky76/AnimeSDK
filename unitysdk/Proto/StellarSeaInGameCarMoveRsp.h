#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameCarMoveReq; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMECARMOVERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AC81A0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AC8BD0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AC89F0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6AC8EE0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AC8930)
#define PROTO_STELLARSEAINGAMECARMOVERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AC85A0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AC8840)
#define PROTO_STELLARSEAINGAMECARMOVERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AC8280)
#define PROTO_STELLARSEAINGAMECARMOVERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AC8CA0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6AC89E0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AC81B0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AC8CE0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AC8B30)
#define PROTO_STELLARSEAINGAMECARMOVERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AC8530)
#define PROTO_STELLARSEAINGAMECARMOVERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AC81C0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AC8760)
#define PROTO_STELLARSEAINGAMECARMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AC83B0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AC8240)
#define PROTO_STELLARSEAINGAMECARMOVERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6AC8210)
#define PROTO_STELLARSEAINGAMECARMOVERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AC83A0)
#define PROTO_STELLARSEAINGAMECARMOVERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AC8850)
#define PROTO_STELLARSEAINGAMECARMOVERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AC8170)
#define PROTO_STELLARSEAINGAMECARMOVERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AC8E10)
#define PROTO_STELLARSEAINGAMECARMOVERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AC8880)
#define PROTO_STELLARSEAINGAMECARMOVERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6AC8220)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameCarMoveRsp_TypeDefinitionIndex = 33272;

	class StellarSeaInGameCarMoveRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameCarMoveRsp_TypeDefinitionIndex)->GetStaticField(0x14950, 2);
		}
		::Proto::StellarSeaInGameCarMoveReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameCarMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameCarMoveRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameCarMoveRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::StellarSeaInGameCarMoveReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameCarMoveRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameCarMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::StellarSeaInGameCarMoveRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameCarMoveRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaInGameCarMoveReq* get_Req()
		{
			return ((::Proto::StellarSeaInGameCarMoveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameCarMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameCarMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameCarMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StellarSeaInGameCarMoveRsp* Clone()
		{
			return ((::Proto::StellarSeaInGameCarMoveRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMECARMOVERSP_CLONE_OFFSET))(this);
		}
	};
}
