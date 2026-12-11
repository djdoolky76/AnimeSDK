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

#define PROTO_ADDSTATIONSOUVENIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8190A60)
#define PROTO_ADDSTATIONSOUVENIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81911E0)
#define PROTO_ADDSTATIONSOUVENIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8190CD0)
#define PROTO_ADDSTATIONSOUVENIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8190AB0)
#define PROTO_ADDSTATIONSOUVENIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8191120)
#define PROTO_ADDSTATIONSOUVENIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8190D60)
#define PROTO_ADDSTATIONSOUVENIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8190A20)
#define PROTO_ADDSTATIONSOUVENIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81912A0)
#define PROTO_ADDSTATIONSOUVENIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8190E00)
#define PROTO_ADDSTATIONSOUVENIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81909C0)
#define PROTO_ADDSTATIONSOUVENIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81911D0)
#define PROTO_ADDSTATIONSOUVENIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8190FF0)
#define PROTO_ADDSTATIONSOUVENIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8190BD0)
#define PROTO_ADDSTATIONSOUVENIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81909D0)
#define PROTO_ADDSTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8190F90)
#define PROTO_ADDSTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8190E40)
#define PROTO_ADDSTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8191260)
#define PROTO_ADDSTATIONSOUVENIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81913C0)
#define PROTO_ADDSTATIONSOUVENIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81914A0)
#define PROTO_ADDSTATIONSOUVENIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8190A30)
#define PROTO_ADDSTATIONSOUVENIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81913D0)
#define PROTO_ADDSTATIONSOUVENIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8190A70)
#define PROTO_ADDSTATIONSOUVENIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x81909A0)

namespace Proto
{
	inline static constexpr unsigned int AddStationSouvenirRsp_TypeDefinitionIndex = 28020;

	class AddStationSouvenirRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddStationSouvenirRsp_TypeDefinitionIndex)->GetStaticField(0x19C30, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AddStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AddStationSouvenirRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddStationSouvenirRsp*&))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::AddStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AddStationSouvenirRsp* Clone()
		{
			return ((::Proto::AddStationSouvenirRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::AddStationSouvenirRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirRsp*&))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AddStationSouvenirRsp* CreateInstance()
		{
			return ((::Proto::AddStationSouvenirRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AddStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AddStationSouvenirRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddStationSouvenirRsp*))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDSTATIONSOUVENIRRSP_TOSTRING_OFFSET))(this);
		}
	};
}
