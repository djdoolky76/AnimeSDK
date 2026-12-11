#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class OpenStateData; }
namespace System { class String; }

#define PROTO_OPENSTATEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81ED140)
#define PROTO_OPENSTATEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81ED5D0)
#define PROTO_OPENSTATEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81ECF00)
#define PROTO_OPENSTATEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81ED710)
#define PROTO_OPENSTATEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81ED830)
#define PROTO_OPENSTATEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81ECDA0)
#define PROTO_OPENSTATEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81ED400)
#define PROTO_OPENSTATEDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x81ED1C0)
#define PROTO_OPENSTATEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81ED030)
#define PROTO_OPENSTATEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81ED410)
#define PROTO_OPENSTATEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81ED610)
#define PROTO_OPENSTATEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81ED2A0)
#define PROTO_OPENSTATEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81ED150)
#define PROTO_OPENSTATEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81ED7A0)
#define PROTO_OPENSTATEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81ED8E0)
#define PROTO_OPENSTATEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81ED1D0)
#define PROTO_OPENSTATEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81ED7F0)
#define PROTO_OPENSTATEDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x81EDA00)
#define PROTO_OPENSTATEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81ED5A0)
#define PROTO_OPENSTATEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81ED3D0)
#define PROTO_OPENSTATEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81ED450)
#define PROTO_OPENSTATEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81ED580)
#define PROTO_OPENSTATEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81ED520)

namespace Proto
{
	inline static constexpr unsigned int OpenStateDataNotify_TypeDefinitionIndex = 28234;

	class OpenStateDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OpenStateDataNotify_TypeDefinitionIndex)->GetStaticField(0x19210, 2);
		}
		::Proto::OpenStateData* data_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::OpenStateDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateDataNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::OpenStateDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateDataNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::OpenStateDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::OpenStateData* get_Data()
		{
			return ((::Proto::OpenStateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::OpenStateDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OpenStateDataNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::OpenStateDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateDataNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::OpenStateDataNotify* Clone()
		{
			return ((::Proto::OpenStateDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::OpenStateDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OpenStateDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::OpenStateDataNotify* CreateInstance()
		{
			return ((::Proto::OpenStateDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Data(::Proto::OpenStateData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateData*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATEDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
