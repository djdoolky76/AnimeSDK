#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneBlueprintInfo; }
namespace System { class String; }

#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C62540)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C621D0)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C62410)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C626C0)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C62B30)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C62270)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C62610)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C62000)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_GET_INFO_OFFSET UNITYSDK_OFFSET(0x7C62210)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C62950)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C627F0)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C62120)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C62650)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C62220)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C62750)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C62990)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C61FC0)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_SET_INFO_OFFSET UNITYSDK_OFFSET(0x7C62600)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C62620)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C62920)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C62A60)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C625E0)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C62550)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintAllDataNotify_TypeDefinitionIndex = 38469;

	class SceneBlueprintAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1DB30, 2);
		}
		::Proto::SceneBlueprintInfo* info_; // 0x20

		::System::Void _ctor(::Proto::SceneBlueprintAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneBlueprintAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SceneBlueprintInfo* get_Info()
		{
			return ((::Proto::SceneBlueprintInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_GET_INFO_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBlueprintAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBlueprintAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBlueprintAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Info(::Proto::SceneBlueprintInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneBlueprintAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBlueprintAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneBlueprintAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneBlueprintAllDataNotify* Clone()
		{
			return ((::Proto::SceneBlueprintAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SceneBlueprintAllDataNotify* CreateInstance()
		{
			return ((::Proto::SceneBlueprintAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
