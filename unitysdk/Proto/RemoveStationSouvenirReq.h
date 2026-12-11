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

#define PROTO_REMOVESTATIONSOUVENIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6845F60)
#define PROTO_REMOVESTATIONSOUVENIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6846220)
#define PROTO_REMOVESTATIONSOUVENIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6845B00)
#define PROTO_REMOVESTATIONSOUVENIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6846360)
#define PROTO_REMOVESTATIONSOUVENIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6845E40)
#define PROTO_REMOVESTATIONSOUVENIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6845A50)
#define PROTO_REMOVESTATIONSOUVENIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6846070)
#define PROTO_REMOVESTATIONSOUVENIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6845D20)
#define PROTO_REMOVESTATIONSOUVENIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68460D0)
#define PROTO_REMOVESTATIONSOUVENIRREQ_GET_SOUVENIRGUID_OFFSET UNITYSDK_OFFSET(0x6846350)
#define PROTO_REMOVESTATIONSOUVENIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6845BB0)
#define PROTO_REMOVESTATIONSOUVENIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6845B90)
#define PROTO_REMOVESTATIONSOUVENIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6846110)
#define PROTO_REMOVESTATIONSOUVENIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6845EF0)
#define PROTO_REMOVESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68462F0)
#define PROTO_REMOVESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6846480)
#define PROTO_REMOVESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6845CE0)
#define PROTO_REMOVESTATIONSOUVENIRREQ_SET_SOUVENIRGUID_OFFSET UNITYSDK_OFFSET(0x6846590)
#define PROTO_REMOVESTATIONSOUVENIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68465A0)
#define PROTO_REMOVESTATIONSOUVENIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6846040)
#define PROTO_REMOVESTATIONSOUVENIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6845F70)
#define PROTO_REMOVESTATIONSOUVENIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6846080)
#define PROTO_REMOVESTATIONSOUVENIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6845F40)

namespace Proto
{
	inline static constexpr unsigned int RemoveStationSouvenirReq_TypeDefinitionIndex = 31707;

	class RemoveStationSouvenirReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveStationSouvenirReq_TypeDefinitionIndex)->GetStaticField(0x17B28, 2);
		}
		::System::UInt64 souvenirGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RemoveStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::RemoveStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::RemoveStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::RemoveStationSouvenirReq* CreateInstance()
		{
			return ((::Proto::RemoveStationSouvenirReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::RemoveStationSouvenirReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RemoveStationSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::RemoveStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RemoveStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::RemoveStationSouvenirReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveStationSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_SouvenirGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_GET_SOUVENIRGUID_OFFSET))(this);
		}

		::Proto::RemoveStationSouvenirReq* Clone()
		{
			return ((::Proto::RemoveStationSouvenirReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SouvenirGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_SET_SOUVENIRGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVESTATIONSOUVENIRREQ_TOSTRING_OFFSET))(this);
		}
	};
}
