#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlatformComponentDisplay_PayloadOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlatformLinkComponentDisplay; }
namespace Proto { class PlatformSignInComponentDisplay; }
namespace Proto { class PlatformTaskComponentDisplay; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLATFORMCOMPONENTDISPLAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x812B7F0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x812BD00)
#define PROTO_PLATFORMCOMPONENTDISPLAY_CLEARPAYLOAD_OFFSET UNITYSDK_OFFSET(0x812AB60)
#define PROTO_PLATFORMCOMPONENTDISPLAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x812B1F0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_CLONE_OFFSET UNITYSDK_OFFSET(0x812B760)
#define PROTO_PLATFORMCOMPONENTDISPLAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x812C620)
#define PROTO_PLATFORMCOMPONENTDISPLAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x812B4D0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x812C5C0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_GET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x812C5D0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_GET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x812C5A0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x812ACE0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_GET_LINK_OFFSET UNITYSDK_OFFSET(0x812AB70)
#define PROTO_PLATFORMCOMPONENTDISPLAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x812C5E0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_GET_PAYLOADCASE_OFFSET UNITYSDK_OFFSET(0x812B1E0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_GET_SIGNIN_OFFSET UNITYSDK_OFFSET(0x812B160)
#define PROTO_PLATFORMCOMPONENTDISPLAY_GET_SORTORDER_OFFSET UNITYSDK_OFFSET(0x812C5B0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_GET_TASK_OFFSET UNITYSDK_OFFSET(0x812B0E0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x812C040)
#define PROTO_PLATFORMCOMPONENTDISPLAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x812AA30)
#define PROTO_PLATFORMCOMPONENTDISPLAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x812B460)
#define PROTO_PLATFORMCOMPONENTDISPLAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x812BFF0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x812C6D0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x812B830)
#define PROTO_PLATFORMCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x812ACA0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_SET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x812CAF0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_SET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x812B750)
#define PROTO_PLATFORMCOMPONENTDISPLAY_SET_LINK_OFFSET UNITYSDK_OFFSET(0x812B0C0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_SET_SIGNIN_OFFSET UNITYSDK_OFFSET(0x812B1C0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_SET_SORTORDER_OFFSET UNITYSDK_OFFSET(0x812CAE0)
#define PROTO_PLATFORMCOMPONENTDISPLAY_SET_TASK_OFFSET UNITYSDK_OFFSET(0x812B140)
#define PROTO_PLATFORMCOMPONENTDISPLAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x812C570)
#define PROTO_PLATFORMCOMPONENTDISPLAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x812B800)
#define PROTO_PLATFORMCOMPONENTDISPLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x812ABD0)
#define PROTO_PLATFORMCOMPONENTDISPLAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x812B0A0)
#define PROTO_PLATFORMCOMPONENTDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x812AE00)

namespace Proto
{
	inline static constexpr unsigned int PlatformComponentDisplay_TypeDefinitionIndex = 27764;

	class PlatformComponentDisplay : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlatformComponentDisplay_TypeDefinitionIndex)->GetStaticField(0x188D0, 2);
		}
		::System::Object* payload_; // 0x20
		::System::UInt32 sortOrder_; // 0x28
		::System::UInt32 componentType_; // 0x2C
		::Proto::PlatformComponentDisplay_PayloadOneofCase payloadCase_; // 0x30
		::System::UInt32 componentId_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlatformComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearPayload()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_CLEARPAYLOAD_OFFSET))(this);
		}

		::Proto::PlatformLinkComponentDisplay* get_Link()
		{
			return ((::Proto::PlatformLinkComponentDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_GET_LINK_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlatformComponentDisplay_PayloadOneofCase get_PayloadCase()
		{
			return ((::Proto::PlatformComponentDisplay_PayloadOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_GET_PAYLOADCASE_OFFSET))(this);
		}

		::Proto::PlatformSignInComponentDisplay* get_SignIn()
		{
			return ((::Proto::PlatformSignInComponentDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_GET_SIGNIN_OFFSET))(this);
		}

		::System::Void set_SignIn(::Proto::PlatformSignInComponentDisplay* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformSignInComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_SET_SIGNIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PlatformComponentDisplay*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformComponentDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ComponentType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_SET_COMPONENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlatformComponentDisplay* Clone()
		{
			return ((::Proto::PlatformComponentDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlatformComponentDisplay*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlatformComponentDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::PlatformComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Link(::Proto::PlatformLinkComponentDisplay* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformLinkComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_SET_LINK_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ComponentType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_GET_COMPONENTTYPE_OFFSET))(this);
		}

		::System::UInt32 get_SortOrder()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_GET_SORTORDER_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlatformComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlatformTaskComponentDisplay* get_Task()
		{
			return ((::Proto::PlatformTaskComponentDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_GET_TASK_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlatformComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlatformComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ComponentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_GET_COMPONENTID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_GET_PARSER_OFFSET))();
		}

		static ::Proto::PlatformComponentDisplay* CreateInstance()
		{
			return ((::Proto::PlatformComponentDisplay*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SortOrder(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_SET_SORTORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ComponentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_SET_COMPONENTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Task(::Proto::PlatformTaskComponentDisplay* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformTaskComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMCOMPONENTDISPLAY_SET_TASK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
