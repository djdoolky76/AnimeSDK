#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_TAKESTATIONSOUVENIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x648D3A0)
#define PROTO_TAKESTATIONSOUVENIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x648CC30)
#define PROTO_TAKESTATIONSOUVENIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x648D550)
#define PROTO_TAKESTATIONSOUVENIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x648D660)
#define PROTO_TAKESTATIONSOUVENIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648CFB0)
#define PROTO_TAKESTATIONSOUVENIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x648D930)
#define PROTO_TAKESTATIONSOUVENIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x648DB20)
#define PROTO_TAKESTATIONSOUVENIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x648CE90)
#define PROTO_TAKESTATIONSOUVENIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x648D3B0)
#define PROTO_TAKESTATIONSOUVENIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x648D3F0)
#define PROTO_TAKESTATIONSOUVENIRRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x648CD00)
#define PROTO_TAKESTATIONSOUVENIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x648D490)
#define PROTO_TAKESTATIONSOUVENIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x648D190)
#define PROTO_TAKESTATIONSOUVENIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x648D740)
#define PROTO_TAKESTATIONSOUVENIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648D060)
#define PROTO_TAKESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x648D0D0)
#define PROTO_TAKESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x648CD10)
#define PROTO_TAKESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x648DB30)
#define PROTO_TAKESTATIONSOUVENIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x648DAB0)
#define PROTO_TAKESTATIONSOUVENIRRSP_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x648D390)
#define PROTO_TAKESTATIONSOUVENIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x648DAC0)
#define PROTO_TAKESTATIONSOUVENIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x648DAF0)
#define PROTO_TAKESTATIONSOUVENIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x648D2C0)
#define PROTO_TAKESTATIONSOUVENIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x648D0B0)
#define PROTO_TAKESTATIONSOUVENIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x648D400)

namespace Proto
{
	inline static constexpr unsigned int TakeStationSouvenirRsp_TypeDefinitionIndex = 29704;

	class TakeStationSouvenirRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeStationSouvenirRsp_TypeDefinitionIndex)->GetStaticField(0x14CE0, 2);
		}
		::Proto::RewardItems* rewardItems_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TakeStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::RewardItems* get_RewardItems()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::TakeStationSouvenirRsp* CreateInstance()
		{
			return ((::Proto::TakeStationSouvenirRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RewardItems(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_SET_REWARDITEMS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeStationSouvenirRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeStationSouvenirRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TakeStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TakeStationSouvenirRsp* Clone()
		{
			return ((::Proto::TakeStationSouvenirRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TakeStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TakeStationSouvenirRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationSouvenirRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TakeStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
