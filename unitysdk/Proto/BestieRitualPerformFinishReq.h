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

#define PROTO_BESTIERITUALPERFORMFINISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x735B3A0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x735B3B0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x735B8D0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x735BB30)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x735B100)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x735B960)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x735BA10)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x735B260)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x735B640)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x735B480)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x735B7A0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x735B380)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x735BA20)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x735B1B0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x735B5E0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x735B4D0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x735B220)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x735B4C0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x735B6A0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x735BC50)
#define PROTO_BESTIERITUALPERFORMFINISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x735B6D0)
#define PROTO_BESTIERITUALPERFORMFINISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x735B650)
#define PROTO_BESTIERITUALPERFORMFINISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x735B200)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualPerformFinishReq_TypeDefinitionIndex = 27266;

	class BestieRitualPerformFinishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualPerformFinishReq_TypeDefinitionIndex)->GetStaticField(0x195D8, 2);
		}
		::System::UInt64 entityGuid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BestieRitualPerformFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualPerformFinishReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ__CCTOR_OFFSET))();
		}

		static ::Proto::BestieRitualPerformFinishReq* CreateInstance()
		{
			return ((::Proto::BestieRitualPerformFinishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BestieRitualPerformFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualPerformFinishReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualPerformFinishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualPerformFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualPerformFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualPerformFinishReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BestieRitualPerformFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualPerformFinishReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BestieRitualPerformFinishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualPerformFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::BestieRitualPerformFinishReq* Clone()
		{
			return ((::Proto::BestieRitualPerformFinishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALPERFORMFINISHREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
