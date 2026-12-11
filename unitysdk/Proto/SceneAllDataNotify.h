#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneAllData; }
namespace System { class String; }

#define PROTO_SCENEALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71F2630)
#define PROTO_SCENEALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71F2C80)
#define PROTO_SCENEALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x71F2930)
#define PROTO_SCENEALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x71F2FC0)
#define PROTO_SCENEALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F2510)
#define PROTO_SCENEALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71F2A40)
#define PROTO_SCENEALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71F2730)
#define PROTO_SCENEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F30E0)
#define PROTO_SCENEALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71F2810)
#define PROTO_SCENEALLDATANOTIFY_GET_SCENEDATA_OFFSET UNITYSDK_OFFSET(0x71F2500)
#define PROTO_SCENEALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71F2850)
#define PROTO_SCENEALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F23D0)
#define PROTO_SCENEALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71F2DE0)
#define PROTO_SCENEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F25C0)
#define PROTO_SCENEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F2CC0)
#define PROTO_SCENEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71F2BB0)
#define PROTO_SCENEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F30A0)
#define PROTO_SCENEALLDATANOTIFY_SET_SCENEDATA_OFFSET UNITYSDK_OFFSET(0x71F3200)
#define PROTO_SCENEALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71F2640)
#define PROTO_SCENEALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71F2700)
#define PROTO_SCENEALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F2740)
#define PROTO_SCENEALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71F2610)
#define PROTO_SCENEALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71F2670)

namespace Proto
{
	inline static constexpr unsigned int SceneAllDataNotify_TypeDefinitionIndex = 36506;

	class SceneAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x19920, 2);
		}
		::Proto::SceneAllData* sceneData_; // 0x20

		::System::Void _ctor(::Proto::SceneAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneAllData* get_SceneData()
		{
			return ((::Proto::SceneAllData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_GET_SCENEDATA_OFFSET))(this);
		}

		static ::Proto::SceneAllDataNotify* CreateInstance()
		{
			return ((::Proto::SceneAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SceneAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SceneAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneAllDataNotify* Clone()
		{
			return ((::Proto::SceneAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SceneData(::Proto::SceneAllData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneAllData*))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_SET_SCENEDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
