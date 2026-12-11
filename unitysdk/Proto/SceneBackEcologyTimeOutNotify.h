#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81526B0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8153140)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81526D0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81530D0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8152FD0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8152CB0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8152DB0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_DELGUID_OFFSET UNITYSDK_OFFSET(0x81529F0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8152400)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8153310)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_RUNGUID_OFFSET UNITYSDK_OFFSET(0x8153350)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x81526C0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8152A10)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8152810)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8152B40)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8152520)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8152900)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8152DC0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8153360)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_SET_RUNGUID_OFFSET UNITYSDK_OFFSET(0x8153300)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8152A00)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8152570)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8152680)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81525A0)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8152860)
#define PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81527A0)

namespace Proto
{
	inline static constexpr unsigned int SceneBackEcologyTimeOutNotify_TypeDefinitionIndex = 27873;

	class SceneBackEcologyTimeOutNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBackEcologyTimeOutNotify_TypeDefinitionIndex)->GetStaticField(0x1EF90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_delGUID_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(SceneBackEcologyTimeOutNotify_TypeDefinitionIndex)->GetStaticField(0x1EF98, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* delGUID_; // 0x20
		::System::UInt64 runGUID_; // 0x28
		::System::UInt32 sceneID_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneBackEcologyTimeOutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBackEcologyTimeOutNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBackEcologyTimeOutNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBackEcologyTimeOutNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::SceneBackEcologyTimeOutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBackEcologyTimeOutNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_DelGUID()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_DELGUID_OFFSET))(this);
		}

		::System::Void set_SceneID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SceneBackEcologyTimeOutNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBackEcologyTimeOutNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SceneBackEcologyTimeOutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBackEcologyTimeOutNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneBackEcologyTimeOutNotify* CreateInstance()
		{
			return ((::Proto::SceneBackEcologyTimeOutNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneBackEcologyTimeOutNotify* Clone()
		{
			return ((::Proto::SceneBackEcologyTimeOutNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_RunGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_SET_RUNGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_RunGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_GET_RUNGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBackEcologyTimeOutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBackEcologyTimeOutNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBACKECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
