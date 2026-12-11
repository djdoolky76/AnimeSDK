#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneHabitatInfo; }
namespace System { class String; }

#define PROTO_SCENEHABITATALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6519860)
#define PROTO_SCENEHABITATALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6519220)
#define PROTO_SCENEHABITATALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6519540)
#define PROTO_SCENEHABITATALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65198E0)
#define PROTO_SCENEHABITATALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65199B0)
#define PROTO_SCENEHABITATALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65193A0)
#define PROTO_SCENEHABITATALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6519330)
#define PROTO_SCENEHABITATALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6518FD0)
#define PROTO_SCENEHABITATALLDATANOTIFY_GET_INFO_OFFSET UNITYSDK_OFFSET(0x6519390)
#define PROTO_SCENEHABITATALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6519670)
#define PROTO_SCENEHABITATALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6519A60)
#define PROTO_SCENEHABITATALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65190F0)
#define PROTO_SCENEHABITATALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6519870)
#define PROTO_SCENEHABITATALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6519340)
#define PROTO_SCENEHABITATALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6519B10)
#define PROTO_SCENEHABITATALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6519760)
#define PROTO_SCENEHABITATALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6518F90)
#define PROTO_SCENEHABITATALLDATANOTIFY_SET_INFO_OFFSET UNITYSDK_OFFSET(0x65199A0)
#define PROTO_SCENEHABITATALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6519970)
#define PROTO_SCENEHABITATALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6519830)
#define PROTO_SCENEHABITATALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6519260)
#define PROTO_SCENEHABITATALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6519740)
#define PROTO_SCENEHABITATALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65196B0)

namespace Proto
{
	inline static constexpr unsigned int SceneHabitatAllDataNotify_TypeDefinitionIndex = 30069;

	class SceneHabitatAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x152A8, 2);
		}
		::Proto::SceneHabitatInfo* info_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneHabitatAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneHabitatAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneHabitatAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneHabitatAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneHabitatAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneHabitatInfo* get_Info()
		{
			return ((::Proto::SceneHabitatInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_GET_INFO_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneHabitatAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneHabitatAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneHabitatAllDataNotify* Clone()
		{
			return ((::Proto::SceneHabitatAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Info(::Proto::SceneHabitatInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SceneHabitatAllDataNotify* CreateInstance()
		{
			return ((::Proto::SceneHabitatAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneHabitatAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
