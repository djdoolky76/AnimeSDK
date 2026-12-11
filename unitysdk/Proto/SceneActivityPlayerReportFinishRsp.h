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

#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6597480)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6597D90)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6597A30)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65977D0)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6597BF0)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6597CF0)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6597600)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65974C0)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6597610)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6597F70)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6597E10)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65976A0)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65978F0)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6597CA0)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6597AC0)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6597E20)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6597660)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6597650)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6597490)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6597450)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6597B20)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65979F0)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65975E0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerReportFinishRsp_TypeDefinitionIndex = 30383;

	class SceneActivityPlayerReportFinishRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerReportFinishRsp_TypeDefinitionIndex)->GetStaticField(0x15630, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerReportFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerReportFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerReportFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerReportFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneActivityPlayerReportFinishRsp* Clone()
		{
			return ((::Proto::SceneActivityPlayerReportFinishRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneActivityPlayerReportFinishRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerReportFinishRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerReportFinishRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerReportFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerReportFinishRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerReportFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityPlayerReportFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerReportFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerReportFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerReportFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
