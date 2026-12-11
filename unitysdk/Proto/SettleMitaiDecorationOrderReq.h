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

#define PROTO_SETTLEMITAIDECORATIONORDERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x712D5B0)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x712D6F0)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x712D5C0)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x712D320)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x712D790)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x712D650)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x712DB90)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x712D900)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_GET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x712D770)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x712DB50)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x712D8B0)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x712D0E0)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x712D440)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x712D840)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x712DA20)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x712D210)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x712D8C0)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_SET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x712D780)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x712DBA0)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x712D580)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x712DA80)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x712D890)
#define PROTO_SETTLEMITAIDECORATIONORDERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x712D540)

namespace Proto
{
	inline static constexpr unsigned int SettleMitaiDecorationOrderReq_TypeDefinitionIndex = 36001;

	class SettleMitaiDecorationOrderReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SettleMitaiDecorationOrderReq_TypeDefinitionIndex)->GetStaticField(0x1CD48, 2);
		}
		::System::UInt32 orderCfgId_; // 0x20

		::System::Void _ctor(::Proto::SettleMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SettleMitaiDecorationOrderReq* Clone()
		{
			return ((::Proto::SettleMitaiDecorationOrderReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SettleMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_OrderCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_GET_ORDERCFGID_OFFSET))(this);
		}

		::System::Void set_OrderCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_SET_ORDERCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SettleMitaiDecorationOrderReq* CreateInstance()
		{
			return ((::Proto::SettleMitaiDecorationOrderReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SettleMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SettleMitaiDecorationOrderReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SettleMitaiDecorationOrderReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SettleMitaiDecorationOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SettleMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLEMITAIDECORATIONORDERREQ_TOSTRING_OFFSET))(this);
		}
	};
}
