#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneEcologyCapacityCompData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7370A00)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7371400)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7370B40)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7371070)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7370860)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7370E20)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x73709F0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x73716C0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7370670)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7370970)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x73713F0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7371490)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7370A10)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7370DB0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7370910)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7371220)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7371100)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73709B0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x7370960)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7371480)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7371040)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7370D80)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7370CE0)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7370840)
#define PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7370790)

namespace Proto
{
	inline static constexpr unsigned int SceneEcologyCapacityCompDataNotify_TypeDefinitionIndex = 27323;

	class SceneEcologyCapacityCompDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEcologyCapacityCompDataNotify_TypeDefinitionIndex)->GetStaticField(0x19970, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::SceneEcologyCapacityCompData* data_; // 0x28

		::System::Void _ctor(::Proto::SceneEcologyCapacityCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneEcologyCapacityCompDataNotify* CreateInstance()
		{
			return ((::Proto::SceneEcologyCapacityCompDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Data(::Proto::SceneEcologyCapacityCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneEcologyCapacityCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEcologyCapacityCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEcologyCapacityCompDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEcologyCapacityCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneEcologyCapacityCompDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneEcologyCapacityCompDataNotify* Clone()
		{
			return ((::Proto::SceneEcologyCapacityCompDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEcologyCapacityCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SceneEcologyCapacityCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyCapacityCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneEcologyCapacityCompData* get_Data()
		{
			return ((::Proto::SceneEcologyCapacityCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYCAPACITYCOMPDATANOTIFY_GET_DATA_OFFSET))(this);
		}
	};
}
