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

#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF00E0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EF0210)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EEFE40)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EF00F0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EEFED0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EEFDA0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EF02D0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EEFB40)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_GET_ID_OFFSET UNITYSDK_OFFSET(0x7EF03B0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EF0340)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EF02C0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EEFC60)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EEFFA0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EEF8D0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF02E0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EEF9F0)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EEFB00)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_SET_ID_OFFSET UNITYSDK_OFFSET(0x7EEFD90)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EF0380)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EF0290)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EEF920)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EEFF80)
#define PROTO_SCENEUGCDECALSETUNLOCKNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EF00A0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcDecalSetUnlockNotify_TypeDefinitionIndex = 39650;

	class SceneUgcDecalSetUnlockNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcDecalSetUnlockNotify_TypeDefinitionIndex)->GetStaticField(0x200C0, 2);
		}
		::System::UInt32 id_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneUgcDecalSetUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcDecalSetUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcDecalSetUnlockNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcDecalSetUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcDecalSetUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcDecalSetUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneUgcDecalSetUnlockNotify* CreateInstance()
		{
			return ((::Proto::SceneUgcDecalSetUnlockNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneUgcDecalSetUnlockNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcDecalSetUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneUgcDecalSetUnlockNotify* Clone()
		{
			return ((::Proto::SceneUgcDecalSetUnlockNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcDecalSetUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcDecalSetUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SceneUgcDecalSetUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcDecalSetUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSETUNLOCKNOTIFY_GET_ID_OFFSET))(this);
		}
	};
}
