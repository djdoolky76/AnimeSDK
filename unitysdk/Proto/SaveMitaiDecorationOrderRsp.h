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

#define PROTO_SAVEMITAIDECORATIONORDERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67507F0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67504A0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6750800)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6750EA0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67506E0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67509D0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6750890)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67505B0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6750C20)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67506D0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6750D70)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6750490)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67508D0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6750520)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6750A70)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6750AD0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6750570)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6750C90)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67508A0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6750C60)
#define PROTO_SAVEMITAIDECORATIONORDERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6750CA0)
#define PROTO_SAVEMITAIDECORATIONORDERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6750790)
#define PROTO_SAVEMITAIDECORATIONORDERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67507B0)

namespace Proto
{
	inline static constexpr unsigned int SaveMitaiDecorationOrderRsp_TypeDefinitionIndex = 31415;

	class SaveMitaiDecorationOrderRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SaveMitaiDecorationOrderRsp_TypeDefinitionIndex)->GetStaticField(0x16C90, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::SaveMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SaveMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SaveMitaiDecorationOrderRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SaveMitaiDecorationOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::SaveMitaiDecorationOrderRsp* CreateInstance()
		{
			return ((::Proto::SaveMitaiDecorationOrderRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SaveMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SaveMitaiDecorationOrderRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderRsp*&))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SaveMitaiDecorationOrderRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SaveMitaiDecorationOrderRsp* Clone()
		{
			return ((::Proto::SaveMitaiDecorationOrderRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERRSP_CLONE_OFFSET))(this);
		}
	};
}
