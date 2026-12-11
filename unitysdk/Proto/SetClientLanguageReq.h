#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SETCLIENTLANGUAGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E89BA0)
#define PROTO_SETCLIENTLANGUAGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E89FF0)
#define PROTO_SETCLIENTLANGUAGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E89820)
#define PROTO_SETCLIENTLANGUAGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E89D90)
#define PROTO_SETCLIENTLANGUAGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E89BB0)
#define PROTO_SETCLIENTLANGUAGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E89780)
#define PROTO_SETCLIENTLANGUAGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E8A210)
#define PROTO_SETCLIENTLANGUAGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E89910)
#define PROTO_SETCLIENTLANGUAGEREQ_GET_LANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0x7E8A220)
#define PROTO_SETCLIENTLANGUAGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E89B30)
#define PROTO_SETCLIENTLANGUAGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E89C60)
#define PROTO_SETCLIENTLANGUAGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E89A90)
#define PROTO_SETCLIENTLANGUAGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E89EB0)
#define PROTO_SETCLIENTLANGUAGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E89AA0)
#define PROTO_SETCLIENTLANGUAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E89A30)
#define PROTO_SETCLIENTLANGUAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E8A150)
#define PROTO_SETCLIENTLANGUAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E89AF0)
#define PROTO_SETCLIENTLANGUAGEREQ_SET_LANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0x7E89FE0)
#define PROTO_SETCLIENTLANGUAGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E89FB0)
#define PROTO_SETCLIENTLANGUAGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E89B70)
#define PROTO_SETCLIENTLANGUAGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E8A080)
#define PROTO_SETCLIENTLANGUAGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E898F0)
#define PROTO_SETCLIENTLANGUAGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E898B0)

namespace Proto
{
	inline static constexpr unsigned int SetClientLanguageReq_TypeDefinitionIndex = 27528;

	class SetClientLanguageReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetClientLanguageReq_TypeDefinitionIndex)->GetStaticField(0x17820, 2);
		}
		::Proto::LanguageType languageType_; // 0x20

		::System::Void _ctor(::Proto::SetClientLanguageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetClientLanguageReq*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SetClientLanguageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetClientLanguageReq*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::SetClientLanguageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetClientLanguageReq*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetClientLanguageReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetClientLanguageReq*&))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetClientLanguageReq* CreateInstance()
		{
			return ((::Proto::SetClientLanguageReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SetClientLanguageReq* Clone()
		{
			return ((::Proto::SetClientLanguageReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_LanguageType(::Proto::LanguageType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_SET_LANGUAGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetClientLanguageReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetClientLanguageReq*&))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SetClientLanguageReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetClientLanguageReq*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LanguageType get_LanguageType()
		{
			return ((::Proto::LanguageType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGEREQ_GET_LANGUAGETYPE_OFFSET))(this);
		}
	};
}
