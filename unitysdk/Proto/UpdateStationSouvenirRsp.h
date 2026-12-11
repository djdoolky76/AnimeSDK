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

#define PROTO_UPDATESTATIONSOUVENIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73A20B0)
#define PROTO_UPDATESTATIONSOUVENIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73A25F0)
#define PROTO_UPDATESTATIONSOUVENIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73A2410)
#define PROTO_UPDATESTATIONSOUVENIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73A2260)
#define PROTO_UPDATESTATIONSOUVENIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73A2750)
#define PROTO_UPDATESTATIONSOUVENIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73A21C0)
#define PROTO_UPDATESTATIONSOUVENIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73A2BA0)
#define PROTO_UPDATESTATIONSOUVENIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73A24D0)
#define PROTO_UPDATESTATIONSOUVENIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73A2950)
#define PROTO_UPDATESTATIONSOUVENIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73A2740)
#define PROTO_UPDATESTATIONSOUVENIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73A2B90)
#define PROTO_UPDATESTATIONSOUVENIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73A2990)
#define PROTO_UPDATESTATIONSOUVENIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73A20C0)
#define PROTO_UPDATESTATIONSOUVENIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73A23C0)
#define PROTO_UPDATESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73A2670)
#define PROTO_UPDATESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73A2800)
#define PROTO_UPDATESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73A2700)
#define PROTO_UPDATESTATIONSOUVENIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73A24C0)
#define PROTO_UPDATESTATIONSOUVENIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73A2BB0)
#define PROTO_UPDATESTATIONSOUVENIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73A26D0)
#define PROTO_UPDATESTATIONSOUVENIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73A2AC0)
#define PROTO_UPDATESTATIONSOUVENIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73A2380)
#define PROTO_UPDATESTATIONSOUVENIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73A24A0)

namespace Proto
{
	inline static constexpr unsigned int UpdateStationSouvenirRsp_TypeDefinitionIndex = 37136;

	class UpdateStationSouvenirRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateStationSouvenirRsp_TypeDefinitionIndex)->GetStaticField(0x1A040, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UpdateStationSouvenirRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::UpdateStationSouvenirRsp* Clone()
		{
			return ((::Proto::UpdateStationSouvenirRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateStationSouvenirRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateStationSouvenirRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::UpdateStationSouvenirRsp* CreateInstance()
		{
			return ((::Proto::UpdateStationSouvenirRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::UpdateStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UpdateStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRRSP_TOSTRING_OFFSET))(this);
		}
	};
}
