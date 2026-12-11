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

#define PROTO_TAKESTATIONSOUVENIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62D4020)
#define PROTO_TAKESTATIONSOUVENIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62D46E0)
#define PROTO_TAKESTATIONSOUVENIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62D43F0)
#define PROTO_TAKESTATIONSOUVENIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62D4030)
#define PROTO_TAKESTATIONSOUVENIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D3ED0)
#define PROTO_TAKESTATIONSOUVENIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62D4360)
#define PROTO_TAKESTATIONSOUVENIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62D4680)
#define PROTO_TAKESTATIONSOUVENIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D4240)
#define PROTO_TAKESTATIONSOUVENIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62D44D0)
#define PROTO_TAKESTATIONSOUVENIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62D4510)
#define PROTO_TAKESTATIONSOUVENIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D4480)
#define PROTO_TAKESTATIONSOUVENIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62D4130)
#define PROTO_TAKESTATIONSOUVENIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D3F80)
#define PROTO_TAKESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D4690)
#define PROTO_TAKESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62D4670)
#define PROTO_TAKESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D4490)
#define PROTO_TAKESTATIONSOUVENIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62D4640)
#define PROTO_TAKESTATIONSOUVENIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62D3FF0)
#define PROTO_TAKESTATIONSOUVENIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D46F0)
#define PROTO_TAKESTATIONSOUVENIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62D4220)
#define PROTO_TAKESTATIONSOUVENIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62D3FD0)

namespace Proto
{
	inline static constexpr unsigned int TakeStationSouvenirReq_TypeDefinitionIndex = 28785;

	class TakeStationSouvenirReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeStationSouvenirReq_TypeDefinitionIndex)->GetStaticField(0x129C8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TakeStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ__CCTOR_OFFSET))();
		}

		static ::Proto::TakeStationSouvenirReq* CreateInstance()
		{
			return ((::Proto::TakeStationSouvenirReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TakeStationSouvenirReq* Clone()
		{
			return ((::Proto::TakeStationSouvenirReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TakeStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::TakeStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TakeStationSouvenirReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::TakeStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeStationSouvenirReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeStationSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
