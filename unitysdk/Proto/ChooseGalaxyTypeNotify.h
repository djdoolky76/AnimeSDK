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

#define PROTO_CHOOSEGALAXYTYPENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C1D650)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C1D130)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C1DB20)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C1D4C0)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C1D830)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C1D2C0)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C1D8E0)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C1D360)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C1D8F0)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7C1D800)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C1D930)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C1D7F0)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C1D1C0)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C1D770)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C1D710)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C1DA60)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C1D480)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x7C1D700)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C1D7C0)
#define PROTO_CHOOSEGALAXYTYPENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C1D620)
#define PROTO_CHOOSEGALAXYTYPENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C1D660)
#define PROTO_CHOOSEGALAXYTYPENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C1D810)
#define PROTO_CHOOSEGALAXYTYPENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C1D5E0)

namespace Proto
{
	inline static constexpr unsigned int ChooseGalaxyTypeNotify_TypeDefinitionIndex = 38292;

	class ChooseGalaxyTypeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChooseGalaxyTypeNotify_TypeDefinitionIndex)->GetStaticField(0x1EC40, 2);
		}
		::Proto::GalaxyType type_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ChooseGalaxyTypeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeNotify*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChooseGalaxyTypeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ChooseGalaxyTypeNotify* Clone()
		{
			return ((::Proto::ChooseGalaxyTypeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Type(::Proto::GalaxyType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ChooseGalaxyTypeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChooseGalaxyTypeNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ChooseGalaxyTypeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeNotify*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GalaxyType get_Type()
		{
			return ((::Proto::GalaxyType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_GET_TYPE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ChooseGalaxyTypeNotify* CreateInstance()
		{
			return ((::Proto::ChooseGalaxyTypeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ChooseGalaxyTypeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChooseGalaxyTypeNotify*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ChooseGalaxyTypeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChooseGalaxyTypeNotify*))((::PBYTE)hIl2Cpp + PROTO_CHOOSEGALAXYTYPENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
