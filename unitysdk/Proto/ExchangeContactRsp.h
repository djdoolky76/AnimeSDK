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

#define PROTO_EXCHANGECONTACTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD4E90)
#define PROTO_EXCHANGECONTACTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CD5130)
#define PROTO_EXCHANGECONTACTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CD4DF0)
#define PROTO_EXCHANGECONTACTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CD5740)
#define PROTO_EXCHANGECONTACTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD4F70)
#define PROTO_EXCHANGECONTACTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CD5080)
#define PROTO_EXCHANGECONTACTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD58E0)
#define PROTO_EXCHANGECONTACTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD5280)
#define PROTO_EXCHANGECONTACTRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7CD5520)
#define PROTO_EXCHANGECONTACTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CD5040)
#define PROTO_EXCHANGECONTACTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CD53D0)
#define PROTO_EXCHANGECONTACTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CD59A0)
#define PROTO_EXCHANGECONTACTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD53F0)
#define PROTO_EXCHANGECONTACTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CD57D0)
#define PROTO_EXCHANGECONTACTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD4DA0)
#define PROTO_EXCHANGECONTACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD5920)
#define PROTO_EXCHANGECONTACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD5530)
#define PROTO_EXCHANGECONTACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD5240)
#define PROTO_EXCHANGECONTACTRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7CD4E80)
#define PROTO_EXCHANGECONTACTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CD53E0)
#define PROTO_EXCHANGECONTACTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD58F0)
#define PROTO_EXCHANGECONTACTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CD53A0)
#define PROTO_EXCHANGECONTACTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD4EA0)
#define PROTO_EXCHANGECONTACTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CD56F0)
#define PROTO_EXCHANGECONTACTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD5020)

namespace Proto
{
	inline static constexpr unsigned int ExchangeContactRsp_TypeDefinitionIndex = 38687;

	class ExchangeContactRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExchangeContactRsp_TypeDefinitionIndex)->GetStaticField(0x134D0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ExchangeContactRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeContactRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ExchangeContactRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExchangeContactRsp*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ExchangeContactRsp* CreateInstance()
		{
			return ((::Proto::ExchangeContactRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ExchangeContactRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeContactRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ExchangeContactRsp* Clone()
		{
			return ((::Proto::ExchangeContactRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ExchangeContactRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExchangeContactRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ExchangeContactRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeContactRsp*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ExchangeContactRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeContactRsp*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
