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

#define PROTO_PLANETTREEUNLOCKNODEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8287160)
#define PROTO_PLANETTREEUNLOCKNODEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8287800)
#define PROTO_PLANETTREEUNLOCKNODEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8287630)
#define PROTO_PLANETTREEUNLOCKNODEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8287400)
#define PROTO_PLANETTREEUNLOCKNODEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8287A50)
#define PROTO_PLANETTREEUNLOCKNODEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8287880)
#define PROTO_PLANETTREEUNLOCKNODEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8287170)
#define PROTO_PLANETTREEUNLOCKNODEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82872A0)
#define PROTO_PLANETTREEUNLOCKNODEREQ_GET_NODEID_OFFSET UNITYSDK_OFFSET(0x8287620)
#define PROTO_PLANETTREEUNLOCKNODEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8287B00)
#define PROTO_PLANETTREEUNLOCKNODEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8287920)
#define PROTO_PLANETTREEUNLOCKNODEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82871B0)
#define PROTO_PLANETTREEUNLOCKNODEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8287520)
#define PROTO_PLANETTREEUNLOCKNODEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82871F0)
#define PROTO_PLANETTREEUNLOCKNODEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8287790)
#define PROTO_PLANETTREEUNLOCKNODEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8287050)
#define PROTO_PLANETTREEUNLOCKNODEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82873C0)
#define PROTO_PLANETTREEUNLOCKNODEREQ_SET_NODEID_OFFSET UNITYSDK_OFFSET(0x82877F0)
#define PROTO_PLANETTREEUNLOCKNODEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8287180)
#define PROTO_PLANETTREEUNLOCKNODEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82871C0)
#define PROTO_PLANETTREEUNLOCKNODEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82876C0)
#define PROTO_PLANETTREEUNLOCKNODEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8287280)
#define PROTO_PLANETTREEUNLOCKNODEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8287240)

namespace Proto
{
	inline static constexpr unsigned int PlanetTreeUnlockNodeReq_TypeDefinitionIndex = 28578;

	class PlanetTreeUnlockNodeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlanetTreeUnlockNodeReq_TypeDefinitionIndex)->GetStaticField(0x206A8, 2);
		}
		::System::UInt32 nodeId_; // 0x20

		::System::Void _ctor(::Proto::PlanetTreeUnlockNodeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeReq*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlanetTreeUnlockNodeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeReq*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlanetTreeUnlockNodeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeReq*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlanetTreeUnlockNodeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlanetTreeUnlockNodeReq*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlanetTreeUnlockNodeReq* Clone()
		{
			return ((::Proto::PlanetTreeUnlockNodeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NodeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_GET_NODEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NodeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_SET_NODEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlanetTreeUnlockNodeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeReq*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlanetTreeUnlockNodeReq* CreateInstance()
		{
			return ((::Proto::PlanetTreeUnlockNodeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlanetTreeUnlockNodeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeUnlockNodeReq*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREEUNLOCKNODEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
