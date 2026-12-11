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

#define PROTO_UPDATESTATIONSERVICENPCRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x802CE00)
#define PROTO_UPDATESTATIONSERVICENPCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x802D0E0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x802CA80)
#define PROTO_UPDATESTATIONSERVICENPCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x802D3F0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x802CD10)
#define PROTO_UPDATESTATIONSERVICENPCRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x802C9E0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x802D2D0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x802CFC0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x802D290)
#define PROTO_UPDATESTATIONSERVICENPCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x802D2E0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x802D160)
#define PROTO_UPDATESTATIONSERVICENPCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x802CDE0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x802D2F0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x802CCC0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x802CC60)
#define PROTO_UPDATESTATIONSERVICENPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x802CB10)
#define PROTO_UPDATESTATIONSERVICENPCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x802CF80)
#define PROTO_UPDATESTATIONSERVICENPCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x802CDF0)
#define PROTO_UPDATESTATIONSERVICENPCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x802CE10)
#define PROTO_UPDATESTATIONSERVICENPCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x802CE80)
#define PROTO_UPDATESTATIONSERVICENPCRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x802CEB0)
#define PROTO_UPDATESTATIONSERVICENPCRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x802CDC0)
#define PROTO_UPDATESTATIONSERVICENPCRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x802CE40)

namespace Proto
{
	inline static constexpr unsigned int UpdateStationServiceNPCRsp_TypeDefinitionIndex = 40438;

	class UpdateStationServiceNPCRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateStationServiceNPCRsp_TypeDefinitionIndex)->GetStaticField(0x1A030, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::UpdateStationServiceNPCRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationServiceNPCRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateStationServiceNPCRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationServiceNPCRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateStationServiceNPCRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateStationServiceNPCRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::UpdateStationServiceNPCRsp* CreateInstance()
		{
			return ((::Proto::UpdateStationServiceNPCRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::UpdateStationServiceNPCRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationServiceNPCRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::UpdateStationServiceNPCRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateStationServiceNPCRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateStationServiceNPCRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationServiceNPCRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::UpdateStationServiceNPCRsp* Clone()
		{
			return ((::Proto::UpdateStationServiceNPCRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSERVICENPCRSP_CLONE_OFFSET))(this);
		}
	};
}
