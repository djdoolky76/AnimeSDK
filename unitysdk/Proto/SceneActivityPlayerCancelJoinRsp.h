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

#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C64EC0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C65260)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C64ED0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C654A0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C64D60)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C64CB0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C65530)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6C65120)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C65140)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C65370)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C65610)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C65620)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C64E60)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C64BA0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C64E10)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C65420)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C64F60)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C653B0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6C64E80)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C65130)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C653F0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C64E90)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C65540)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C64B80)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C64B30)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerCancelJoinRsp_TypeDefinitionIndex = 33950;

	class SceneActivityPlayerCancelJoinRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerCancelJoinRsp_TypeDefinitionIndex)->GetStaticField(0x19F08, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 activityId_; // 0x24

		::System::Void _ctor(::Proto::SceneActivityPlayerCancelJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerCancelJoinRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SceneActivityPlayerCancelJoinRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerCancelJoinRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneActivityPlayerCancelJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerCancelJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneActivityPlayerCancelJoinRsp* Clone()
		{
			return ((::Proto::SceneActivityPlayerCancelJoinRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerCancelJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerCancelJoinRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerCancelJoinRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
