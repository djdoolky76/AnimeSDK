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

#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65C6E00)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65C74B0)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65C7340)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65C6F40)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C6E20)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65C73D0)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C6E10)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C7220)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65C71A0)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65C74C0)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C7470)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65C7040)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C6ED0)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C7150)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65C7460)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C71E0)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65C7480)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65C6DD0)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C75F0)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65C6F20)
#define PROTO_SCENEACTIVITYLEAVESCENENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65C7130)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityLeaveSceneNotify_TypeDefinitionIndex = 30485;

	class SceneActivityLeaveSceneNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityLeaveSceneNotify_TypeDefinitionIndex)->GetStaticField(0x15620, 2);
		}

		::System::Void _ctor(::Proto::SceneActivityLeaveSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityLeaveSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneActivityLeaveSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityLeaveSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneActivityLeaveSceneNotify* CreateInstance()
		{
			return ((::Proto::SceneActivityLeaveSceneNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneActivityLeaveSceneNotify* Clone()
		{
			return ((::Proto::SceneActivityLeaveSceneNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityLeaveSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityLeaveSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneActivityLeaveSceneNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityLeaveSceneNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::SceneActivityLeaveSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityLeaveSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityLeaveSceneNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityLeaveSceneNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYLEAVESCENENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
