#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneForbiddenZoneCompData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81DB350)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81DB7A0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81DBE30)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81DBA00)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DB820)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81DBFF0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81DC160)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x81DC170)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DB600)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81DB760)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x81DB9F0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81DBC90)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DB4D0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81DBA90)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DB360)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DB1C0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81DB3B0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DB720)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x81DBC80)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x81DB1B0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81DB9C0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81DB320)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81DB8F0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81DB8D0)
#define PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81DBB00)

namespace Proto
{
	inline static constexpr unsigned int SceneForbiddenZoneCompDataNotify_TypeDefinitionIndex = 28172;

	class SceneForbiddenZoneCompDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneForbiddenZoneCompDataNotify_TypeDefinitionIndex)->GetStaticField(0x199C0, 2);
		}
		::Proto::SceneForbiddenZoneCompData* data_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneForbiddenZoneCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneForbiddenZoneCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneForbiddenZoneCompDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneForbiddenZoneCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SceneForbiddenZoneCompDataNotify* CreateInstance()
		{
			return ((::Proto::SceneForbiddenZoneCompDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::Proto::SceneForbiddenZoneCompDataNotify* Clone()
		{
			return ((::Proto::SceneForbiddenZoneCompDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::SceneForbiddenZoneCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneForbiddenZoneCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SceneForbiddenZoneCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneForbiddenZoneCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SceneForbiddenZoneCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneForbiddenZoneCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SceneForbiddenZoneCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneForbiddenZoneCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneForbiddenZoneCompData* get_Data()
		{
			return ((::Proto::SceneForbiddenZoneCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneForbiddenZoneCompDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneForbiddenZoneCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEFORBIDDENZONECOMPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
