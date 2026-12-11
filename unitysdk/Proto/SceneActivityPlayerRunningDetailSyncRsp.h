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

#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x624BCB0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x624BFF0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x624BD60)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x624BA90)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x624C140)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x624BCC0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x624BE50)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x624C230)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x624C360)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x624C3A0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x624C350)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x624BE60)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x624BBB0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x624BF90)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x624BDF0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x624C3B0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x624C1F0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x624BFE0)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x624BA00)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x624C500)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x624C070)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x624BA70)
#define PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x624BA30)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerRunningDetailSyncRsp_TypeDefinitionIndex = 26155;

	class SceneActivityPlayerRunningDetailSyncRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerRunningDetailSyncRsp_TypeDefinitionIndex)->GetStaticField(0x11D50, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::SceneActivityPlayerRunningDetailSyncRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneActivityPlayerRunningDetailSyncRsp* Clone()
		{
			return ((::Proto::SceneActivityPlayerRunningDetailSyncRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerRunningDetailSyncRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerRunningDetailSyncRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerRunningDetailSyncRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerRunningDetailSyncRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SceneActivityPlayerRunningDetailSyncRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerRunningDetailSyncRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityPlayerRunningDetailSyncRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerRunningDetailSyncRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerRunningDetailSyncRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERRUNNINGDETAILSYNCRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
