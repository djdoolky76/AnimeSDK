#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameQuitReq; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMEQUITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6553900)
#define PROTO_STELLARSEAINGAMEQUITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6553EE0)
#define PROTO_STELLARSEAINGAMEQUITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65535E0)
#define PROTO_STELLARSEAINGAMEQUITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6553C10)
#define PROTO_STELLARSEAINGAMEQUITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6553FB0)
#define PROTO_STELLARSEAINGAMEQUITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6553760)
#define PROTO_STELLARSEAINGAMEQUITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6553910)
#define PROTO_STELLARSEAINGAMEQUITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6553CE0)
#define PROTO_STELLARSEAINGAMEQUITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6553720)
#define PROTO_STELLARSEAINGAMEQUITRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6553AD0)
#define PROTO_STELLARSEAINGAMEQUITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6554310)
#define PROTO_STELLARSEAINGAMEQUITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65540F0)
#define PROTO_STELLARSEAINGAMEQUITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6553AE0)
#define PROTO_STELLARSEAINGAMEQUITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6553920)
#define PROTO_STELLARSEAINGAMEQUITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6554060)
#define PROTO_STELLARSEAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6553E00)
#define PROTO_STELLARSEAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6554190)
#define PROTO_STELLARSEAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6553CA0)
#define PROTO_STELLARSEAINGAMEQUITRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x65540B0)
#define PROTO_STELLARSEAINGAMEQUITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6554320)
#define PROTO_STELLARSEAINGAMEQUITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65540C0)
#define PROTO_STELLARSEAINGAMEQUITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65538D0)
#define PROTO_STELLARSEAINGAMEQUITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6553A00)
#define PROTO_STELLARSEAINGAMEQUITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65539E0)
#define PROTO_STELLARSEAINGAMEQUITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6553990)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameQuitRsp_TypeDefinitionIndex = 30201;

	class StellarSeaInGameQuitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameQuitRsp_TypeDefinitionIndex)->GetStaticField(0x149A8, 2);
		}
		::Proto::StellarSeaInGameQuitReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::StellarSeaInGameQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameQuitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::StellarSeaInGameQuitReq* get_Req()
		{
			return ((::Proto::StellarSeaInGameQuitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StellarSeaInGameQuitRsp* Clone()
		{
			return ((::Proto::StellarSeaInGameQuitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::StellarSeaInGameQuitRsp* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameQuitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Req(::Proto::StellarSeaInGameQuitReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaInGameQuitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitRsp*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameQuitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameQuitRsp*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
