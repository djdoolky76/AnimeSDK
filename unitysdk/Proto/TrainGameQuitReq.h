#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TRAINGAMEQUITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71AD030)
#define PROTO_TRAINGAMEQUITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71AD070)
#define PROTO_TRAINGAMEQUITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71AD2C0)
#define PROTO_TRAINGAMEQUITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71AD880)
#define PROTO_TRAINGAMEQUITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71AD9B0)
#define PROTO_TRAINGAMEQUITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71AD210)
#define PROTO_TRAINGAMEQUITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x71AD760)
#define PROTO_TRAINGAMEQUITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71ACD70)
#define PROTO_TRAINGAMEQUITREQ_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x71ADA60)
#define PROTO_TRAINGAMEQUITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71AD510)
#define PROTO_TRAINGAMEQUITREQ_GET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x71AD550)
#define PROTO_TRAINGAMEQUITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71AD5F0)
#define PROTO_TRAINGAMEQUITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71ACF00)
#define PROTO_TRAINGAMEQUITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71AD770)
#define PROTO_TRAINGAMEQUITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71AD710)
#define PROTO_TRAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71AD570)
#define PROTO_TRAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71AD350)
#define PROTO_TRAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71ACD30)
#define PROTO_TRAINGAMEQUITREQ_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x71AD500)
#define PROTO_TRAINGAMEQUITREQ_SET_SELFGUID_OFFSET UNITYSDK_OFFSET(0x71AD560)
#define PROTO_TRAINGAMEQUITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71AD040)
#define PROTO_TRAINGAMEQUITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71AD610)
#define PROTO_TRAINGAMEQUITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71AD640)
#define PROTO_TRAINGAMEQUITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71ACEE0)
#define PROTO_TRAINGAMEQUITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71ACE90)

namespace Proto
{
	inline static constexpr unsigned int TrainGameQuitReq_TypeDefinitionIndex = 36333;

	class TrainGameQuitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameQuitReq_TypeDefinitionIndex)->GetStaticField(0x17968, 2);
		}
		::System::UInt64 selfGuid_; // 0x20
		::System::UInt64 leaderGuid_; // 0x28

		::System::Void _ctor(::Proto::TrainGameQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameQuitReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameQuitReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_SelfGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_GET_SELFGUID_OFFSET))(this);
		}

		::System::Void set_SelfGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_SET_SELFGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameQuitReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameQuitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameQuitReq*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::TrainGameQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameQuitReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TrainGameQuitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameQuitReq*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TrainGameQuitReq* Clone()
		{
			return ((::Proto::TrainGameQuitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::TrainGameQuitReq* CreateInstance()
		{
			return ((::Proto::TrainGameQuitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEQUITREQ_GET_LEADERGUID_OFFSET))(this);
		}
	};
}
