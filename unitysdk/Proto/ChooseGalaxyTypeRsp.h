#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_CHOOSEGALAXYTYPERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7357330)
#define PROTO_CHOOSEGALAXYTYPERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7357470)
#define PROTO_CHOOSEGALAXYTYPERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7357A20)
#define PROTO_CHOOSEGALAXYTYPERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7357AB0)
#define PROTO_CHOOSEGALAXYTYPERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7357970)
#define PROTO_CHOOSEGALAXYTYPERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7357890)
#define PROTO_CHOOSEGALAXYTYPERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7357340)
#define PROTO_CHOOSEGALAXYTYPERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7357B40)
#define PROTO_CHOOSEGALAXYTYPERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7357730)
#define PROTO_CHOOSEGALAXYTYPERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7357940)
#define PROTO_CHOOSEGALAXYTYPERSP_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7357770)
#define PROTO_CHOOSEGALAXYTYPERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7357950)
#define PROTO_CHOOSEGALAXYTYPERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7357160)
#define PROTO_CHOOSEGALAXYTYPERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7357780)
#define PROTO_CHOOSEGALAXYTYPERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7357350)
#define PROTO_CHOOSEGALAXYTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73570B0)
#define PROTO_CHOOSEGALAXYTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73575B0)
#define PROTO_CHOOSEGALAXYTYPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7357C60)
#define PROTO_CHOOSEGALAXYTYPERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73570A0)
#define PROTO_CHOOSEGALAXYTYPERSP_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x7357CA0)
#define PROTO_CHOOSEGALAXYTYPERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7357130)
#define PROTO_CHOOSEGALAXYTYPERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7357300)
#define PROTO_CHOOSEGALAXYTYPERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73573A0)
#define PROTO_CHOOSEGALAXYTYPERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73572E0)
#define PROTO_CHOOSEGALAXYTYPERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7357290)

namespace Proto
{
	inline static constexpr unsigned int ChooseGalaxyTypeRsp_TypeDefinitionIndex = 27251;

	class ChooseGalaxyTypeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChooseGalaxyTypeRsp_TypeDefinitionIndex)->GetStaticField(0x1DCA0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::Proto::GalaxyType type_; // 0x24

		::System::Void _ctor(::Proto::ChooseGalaxyTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP__CCTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ChooseGalaxyTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChooseGalaxyTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChooseGalaxyTypeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChooseGalaxyTypeRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_GET_PARSER_OFFSET))();
		}

		::Proto::GalaxyType get_Type()
		{
			return ((::Proto::GalaxyType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_GET_TYPE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChooseGalaxyTypeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ChooseGalaxyTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ChooseGalaxyTypeRsp* CreateInstance()
		{
			return ((::Proto::ChooseGalaxyTypeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ChooseGalaxyTypeRsp* Clone()
		{
			return ((::Proto::ChooseGalaxyTypeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Type(::Proto::GalaxyType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ChooseGalaxyTypeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeRsp*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
