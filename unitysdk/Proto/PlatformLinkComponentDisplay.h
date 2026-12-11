#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlatformLinkDisplay; }
namespace System { class String; }

#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66B98E0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66B9DB0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66B9C10)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_CLONE_OFFSET UNITYSDK_OFFSET(0x66BA430)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66BA130)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66B98F0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66BA420)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B9700)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_GET_LINKS_OFFSET UNITYSDK_OFFSET(0x66B98A0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66B96C0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66BA660)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66BA2C0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66BA4C0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66B9D60)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66B9E20)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66B9820)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66BA0F0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66BA3F0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66B98B0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66BA530)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66B9FB0)
#define PROTO_PLATFORMLINKCOMPONENTDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x66B9EE0)

namespace Proto
{
	inline static constexpr unsigned int PlatformLinkComponentDisplay_TypeDefinitionIndex = 31028;

	class PlatformLinkComponentDisplay : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlatformLinkDisplay*>** StaticGet__repeated_links_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlatformLinkDisplay*>**)Il2CppClass::FromTypeDefinitionIndex(PlatformLinkComponentDisplay_TypeDefinitionIndex)->GetStaticField(0x161A8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlatformLinkComponentDisplay_TypeDefinitionIndex)->GetStaticField(0x161B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformLinkDisplay*>* links_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlatformLinkComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformLinkComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformLinkDisplay*>* get_Links()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformLinkDisplay*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_GET_LINKS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlatformLinkComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformLinkComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlatformLinkComponentDisplay*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlatformLinkComponentDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::PlatformLinkComponentDisplay* CreateInstance()
		{
			return ((::Proto::PlatformLinkComponentDisplay*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlatformLinkComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlatformLinkComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlatformLinkComponentDisplay* Clone()
		{
			return ((::Proto::PlatformLinkComponentDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlatformLinkComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformLinkComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlatformLinkComponentDisplay*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformLinkComponentDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMLINKCOMPONENTDISPLAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
