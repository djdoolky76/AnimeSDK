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

#define PROTO_PLACEMITAIDECORATIONORDERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF1560)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BF1860)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BF17D0)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6BF1CF0)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF1570)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BF1490)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BF1690)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF1B60)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_GET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x6BF1CE0)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BF18E0)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BF1A30)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF16A0)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BF1390)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF1620)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF1C80)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF1920)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF1E40)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_SET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x6BF1780)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BF1E10)
#define PROTO_PLACEMITAIDECORATIONORDERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BF1530)
#define PROTO_PLACEMITAIDECORATIONORDERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF16B0)
#define PROTO_PLACEMITAIDECORATIONORDERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BF1670)
#define PROTO_PLACEMITAIDECORATIONORDERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF1790)

namespace Proto
{
	inline static constexpr unsigned int PlaceMitaiDecorationOrderReq_TypeDefinitionIndex = 33664;

	class PlaceMitaiDecorationOrderReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlaceMitaiDecorationOrderReq_TypeDefinitionIndex)->GetStaticField(0x1A0F8, 2);
		}
		::System::UInt32 orderCfgId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlaceMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlaceMitaiDecorationOrderReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlaceMitaiDecorationOrderReq* CreateInstance()
		{
			return ((::Proto::PlaceMitaiDecorationOrderReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlaceMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::PlaceMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OrderCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_SET_ORDERCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlaceMitaiDecorationOrderReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlaceMitaiDecorationOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PlaceMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_OrderCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_GET_ORDERCFGID_OFFSET))(this);
		}

		::Proto::PlaceMitaiDecorationOrderReq* Clone()
		{
			return ((::Proto::PlaceMitaiDecorationOrderReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
