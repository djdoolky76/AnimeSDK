#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MainSceneCropData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_MAINSCENECROPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8145AC0)
#define PROTO_MAINSCENECROPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81453F0)
#define PROTO_MAINSCENECROPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8145670)
#define PROTO_MAINSCENECROPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81460C0)
#define PROTO_MAINSCENECROPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81459F0)
#define PROTO_MAINSCENECROPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81455D0)
#define PROTO_MAINSCENECROPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81454A0)
#define PROTO_MAINSCENECROPDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x8145AD0)
#define PROTO_MAINSCENECROPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81458C0)
#define PROTO_MAINSCENECROPDATANOTIFY_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x81463D0)
#define PROTO_MAINSCENECROPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81463F0)
#define PROTO_MAINSCENECROPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8145D10)
#define PROTO_MAINSCENECROPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8145AE0)
#define PROTO_MAINSCENECROPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8145E40)
#define PROTO_MAINSCENECROPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8145830)
#define PROTO_MAINSCENECROPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81461D0)
#define PROTO_MAINSCENECROPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81454B0)
#define PROTO_MAINSCENECROPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8145880)
#define PROTO_MAINSCENECROPDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x81463E0)
#define PROTO_MAINSCENECROPDATANOTIFY_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x81459E0)
#define PROTO_MAINSCENECROPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8145470)
#define PROTO_MAINSCENECROPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81463A0)
#define PROTO_MAINSCENECROPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8145F40)
#define PROTO_MAINSCENECROPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8145AA0)
#define PROTO_MAINSCENECROPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8146010)

namespace Proto
{
	inline static constexpr unsigned int MainSceneCropDataNotify_TypeDefinitionIndex = 27837;

	class MainSceneCropDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MainSceneCropDataNotify_TypeDefinitionIndex)->GetStaticField(0x115E0, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::Proto::MainSceneCropData* data_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MainSceneCropDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MainSceneCropDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MainSceneCropDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::MainSceneCropDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MainSceneCropDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MainSceneCropDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::MainSceneCropDataNotify* CreateInstance()
		{
			return ((::Proto::MainSceneCropDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MainSceneCropData* get_Data()
		{
			return ((::Proto::MainSceneCropData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MainSceneCropDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropDataNotify*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MainSceneCropDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::MainSceneCropDataNotify* Clone()
		{
			return ((::Proto::MainSceneCropDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::MainSceneCropData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCropData*))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECROPDATANOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
