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

#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81A3960)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81A3C50)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81A3700)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81A3D80)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A3E90)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81A3B60)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81A3970)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_GET_CHEERCOUNT_OFFSET UNITYSDK_OFFSET(0x81A3C40)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_GET_CHEERERUID_OFFSET UNITYSDK_OFFSET(0x81A40C0)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A3810)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81A3790)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81A3F90)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A3D60)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81A3A50)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81A3F40)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81A4280)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81A40D0)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81A37D0)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_SET_CHEERCOUNT_OFFSET UNITYSDK_OFFSET(0x81A3D50)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_SET_CHEERERUID_OFFSET UNITYSDK_OFFSET(0x81A3C10)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81A3E60)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81A3930)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81A3980)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81A3E10)
#define PROTO_SCENEACTIVITYSUPERCHEERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81A3C20)

namespace Proto
{
	inline static constexpr unsigned int SceneActivitySuperCheerNotify_TypeDefinitionIndex = 28060;

	class SceneActivitySuperCheerNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivitySuperCheerNotify_TypeDefinitionIndex)->GetStaticField(0x20CA8, 2);
		}
		::System::UInt32 cheerCount_; // 0x20
		::System::UInt32 cheererUid_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivitySuperCheerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivitySuperCheerNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneActivitySuperCheerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivitySuperCheerNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneActivitySuperCheerNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivitySuperCheerNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CheererUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_SET_CHEERERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CheerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_GET_CHEERCOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivitySuperCheerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivitySuperCheerNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CheerCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_SET_CHEERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SceneActivitySuperCheerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivitySuperCheerNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneActivitySuperCheerNotify* Clone()
		{
			return ((::Proto::SceneActivitySuperCheerNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::SceneActivitySuperCheerNotify* CreateInstance()
		{
			return ((::Proto::SceneActivitySuperCheerNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CheererUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_GET_CHEERERUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivitySuperCheerNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivitySuperCheerNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYSUPERCHEERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
