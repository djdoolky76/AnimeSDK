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

#define PROTO_PLACEMITAIDECORATIONORDERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7222380)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7221DA0)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7221F50)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x72224E0)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7222780)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7222090)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7221D30)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7221E20)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7222600)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7221FE0)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7222770)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7222640)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7222130)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7222390)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7221FF0)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7222230)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7222050)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7221F40)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7221D00)
#define PROTO_PLACEMITAIDECORATIONORDERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x72223E0)
#define PROTO_PLACEMITAIDECORATIONORDERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7222410)
#define PROTO_PLACEMITAIDECORATIONORDERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7221D80)
#define PROTO_PLACEMITAIDECORATIONORDERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7221D40)

namespace Proto
{
	inline static constexpr unsigned int PlaceMitaiDecorationOrderRsp_TypeDefinitionIndex = 36594;

	class PlaceMitaiDecorationOrderRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlaceMitaiDecorationOrderRsp_TypeDefinitionIndex)->GetStaticField(0x1CA80, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::PlaceMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlaceMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlaceMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlaceMitaiDecorationOrderRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlaceMitaiDecorationOrderRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlaceMitaiDecorationOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlaceMitaiDecorationOrderRsp* Clone()
		{
			return ((::Proto::PlaceMitaiDecorationOrderRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PlaceMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaceMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlaceMitaiDecorationOrderRsp* CreateInstance()
		{
			return ((::Proto::PlaceMitaiDecorationOrderRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLACEMITAIDECORATIONORDERRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
