#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StellarSeaInGameQuitReq_Types_QuitType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STELLARSEAINGAMEQUITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63D88F0)
#define PROTO_STELLARSEAINGAMEQUITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63D8830)
#define PROTO_STELLARSEAINGAMEQUITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x63D87A0)
#define PROTO_STELLARSEAINGAMEQUITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63D8E00)
#define PROTO_STELLARSEAINGAMEQUITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D8B40)
#define PROTO_STELLARSEAINGAMEQUITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63D8700)
#define PROTO_STELLARSEAINGAMEQUITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x63D9070)
#define PROTO_STELLARSEAINGAMEQUITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D8CA0)
#define PROTO_STELLARSEAINGAMEQUITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63D8900)
#define PROTO_STELLARSEAINGAMEQUITREQ_GET_QUITTYPE_OFFSET UNITYSDK_OFFSET(0x63D8B30)
#define PROTO_STELLARSEAINGAMEQUITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63D8F40)
#define PROTO_STELLARSEAINGAMEQUITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D8F20)
#define PROTO_STELLARSEAINGAMEQUITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63D8A00)
#define PROTO_STELLARSEAINGAMEQUITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D8BF0)
#define PROTO_STELLARSEAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D9080)
#define PROTO_STELLARSEAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63D8940)
#define PROTO_STELLARSEAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D8DC0)
#define PROTO_STELLARSEAINGAMEQUITREQ_SET_QUITTYPE_OFFSET UNITYSDK_OFFSET(0x63D8F30)
#define PROTO_STELLARSEAINGAMEQUITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63D8B00)
#define PROTO_STELLARSEAINGAMEQUITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63D88C0)
#define PROTO_STELLARSEAINGAMEQUITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63D8630)
#define PROTO_STELLARSEAINGAMEQUITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63D8C40)
#define PROTO_STELLARSEAINGAMEQUITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x63D8C60)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameQuitReq_TypeDefinitionIndex = 29430;

	class StellarSeaInGameQuitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameQuitReq_TypeDefinitionIndex)->GetStaticField(0x14350, 2);
		}
		::Proto::StellarSeaInGameQuitReq_Types_QuitType quitType_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StellarSeaInGameQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaInGameQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StellarSeaInGameQuitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::StellarSeaInGameQuitReq_Types_QuitType get_QuitType()
		{
			return ((::Proto::StellarSeaInGameQuitReq_Types_QuitType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_GET_QUITTYPE_OFFSET))(this);
		}

		static ::Proto::StellarSeaInGameQuitReq* CreateInstance()
		{
			return ((::Proto::StellarSeaInGameQuitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StellarSeaInGameQuitReq* Clone()
		{
			return ((::Proto::StellarSeaInGameQuitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StellarSeaInGameQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaInGameQuitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaInGameQuitReq*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_QuitType(::Proto::StellarSeaInGameQuitReq_Types_QuitType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameQuitReq_Types_QuitType))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_SET_QUITTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StellarSeaInGameQuitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaInGameQuitReq*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMEQUITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
