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

#define PROTO_SCENEACTIVITYPLAYERJOINRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x754A310)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x754A680)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7549C50)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7549F00)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754A320)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7549BA0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7549CE0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x754A7A0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7549CF0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x754A2D0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x754A4F0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x754A630)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x754A500)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7549F90)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754A3D0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7549E50)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x754A0F0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7549E10)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x754A7B0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x754A790)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7549ED0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x754A650)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x754A420)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x754A0A0)
#define PROTO_SCENEACTIVITYPLAYERJOINRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x754A2B0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerJoinRsp_TypeDefinitionIndex = 37990;

	class SceneActivityPlayerJoinRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerJoinRsp_TypeDefinitionIndex)->GetStaticField(0x1E7B0, 2);
		}
		::System::UInt32 activityId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneActivityPlayerJoinRsp* Clone()
		{
			return ((::Proto::SceneActivityPlayerJoinRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneActivityPlayerJoinRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerJoinRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerJoinRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerJoinRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityPlayerJoinRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerJoinRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerJoinRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerJoinRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERJOINRSP_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
