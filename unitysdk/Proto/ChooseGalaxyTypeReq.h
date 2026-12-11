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

#define PROTO_CHOOSEGALAXYTYPEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64C6E50)
#define PROTO_CHOOSEGALAXYTYPEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64C7400)
#define PROTO_CHOOSEGALAXYTYPEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64C6B10)
#define PROTO_CHOOSEGALAXYTYPEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64C7490)
#define PROTO_CHOOSEGALAXYTYPEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C6C50)
#define PROTO_CHOOSEGALAXYTYPEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64C6FC0)
#define PROTO_CHOOSEGALAXYTYPEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64C7180)
#define PROTO_CHOOSEGALAXYTYPEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C7060)
#define PROTO_CHOOSEGALAXYTYPEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64C6DE0)
#define PROTO_CHOOSEGALAXYTYPEREQ_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x64C75B0)
#define PROTO_CHOOSEGALAXYTYPEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64C72D0)
#define PROTO_CHOOSEGALAXYTYPEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C6FB0)
#define PROTO_CHOOSEGALAXYTYPEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64C71D0)
#define PROTO_CHOOSEGALAXYTYPEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64C6C00)
#define PROTO_CHOOSEGALAXYTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64C6E90)
#define PROTO_CHOOSEGALAXYTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64C6EF0)
#define PROTO_CHOOSEGALAXYTYPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64C7190)
#define PROTO_CHOOSEGALAXYTYPEREQ_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x64C6DD0)
#define PROTO_CHOOSEGALAXYTYPEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64C6E60)
#define PROTO_CHOOSEGALAXYTYPEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64C6E20)
#define PROTO_CHOOSEGALAXYTYPEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64C6D00)
#define PROTO_CHOOSEGALAXYTYPEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64C6BE0)
#define PROTO_CHOOSEGALAXYTYPEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64C6BA0)

namespace Proto
{
	inline static constexpr unsigned int ChooseGalaxyTypeReq_TypeDefinitionIndex = 29838;

	class ChooseGalaxyTypeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChooseGalaxyTypeReq_TypeDefinitionIndex)->GetStaticField(0x14C88, 2);
		}
		::Proto::GalaxyType type_; // 0x20

		::System::Void _ctor(::Proto::ChooseGalaxyTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeReq*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ChooseGalaxyTypeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChooseGalaxyTypeReq*&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ChooseGalaxyTypeReq* CreateInstance()
		{
			return ((::Proto::ChooseGalaxyTypeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Type(::Proto::GalaxyType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ChooseGalaxyTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeReq*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ChooseGalaxyTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeReq*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ChooseGalaxyTypeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChooseGalaxyTypeReq*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChooseGalaxyTypeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeReq*&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ChooseGalaxyTypeReq* Clone()
		{
			return ((::Proto::ChooseGalaxyTypeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_CLONE_OFFSET))(this);
		}

		::Proto::GalaxyType get_Type()
		{
			return ((::Proto::GalaxyType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPEREQ_GET_TYPE_OFFSET))(this);
		}
	};
}
