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

#define PROTO_MUSEUMSETDISPLAYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66E2980)
#define PROTO_MUSEUMSETDISPLAYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66E2870)
#define PROTO_MUSEUMSETDISPLAYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66E2F20)
#define PROTO_MUSEUMSETDISPLAYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66E2CC0)
#define PROTO_MUSEUMSETDISPLAYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66E2B80)
#define PROTO_MUSEUMSETDISPLAYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66E2FF0)
#define PROTO_MUSEUMSETDISPLAYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66E2CB0)
#define PROTO_MUSEUMSETDISPLAYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66E2990)
#define PROTO_MUSEUMSETDISPLAYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66E2FB0)
#define PROTO_MUSEUMSETDISPLAYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66E3200)
#define PROTO_MUSEUMSETDISPLAYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66E3390)
#define PROTO_MUSEUMSETDISPLAYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66E3090)
#define PROTO_MUSEUMSETDISPLAYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66E2DE0)
#define PROTO_MUSEUMSETDISPLAYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66E2C30)
#define PROTO_MUSEUMSETDISPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66E28F0)
#define PROTO_MUSEUMSETDISPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66E3240)
#define PROTO_MUSEUMSETDISPLAYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66E31C0)
#define PROTO_MUSEUMSETDISPLAYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66E2CA0)
#define PROTO_MUSEUMSETDISPLAYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66E3210)
#define PROTO_MUSEUMSETDISPLAYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66E2950)
#define PROTO_MUSEUMSETDISPLAYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66E2AB0)
#define PROTO_MUSEUMSETDISPLAYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66E2EE0)
#define PROTO_MUSEUMSETDISPLAYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66E2C80)

namespace Proto
{
	inline static constexpr unsigned int MuseumSetDisplayRsp_TypeDefinitionIndex = 31113;

	class MuseumSetDisplayRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MuseumSetDisplayRsp_TypeDefinitionIndex)->GetStaticField(0x168E0, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MuseumSetDisplayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MuseumSetDisplayRsp* CreateInstance()
		{
			return ((::Proto::MuseumSetDisplayRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MuseumSetDisplayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MuseumSetDisplayRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MuseumSetDisplayRsp* Clone()
		{
			return ((::Proto::MuseumSetDisplayRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MuseumSetDisplayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MuseumSetDisplayRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayRsp*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MuseumSetDisplayRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MuseumSetDisplayRsp*&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::MuseumSetDisplayRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayRsp*))((::PBYTE)hIl2Cpp + PROTO_MUSEUMSETDISPLAYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
