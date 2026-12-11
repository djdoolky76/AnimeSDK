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

#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x649E180)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x649E000)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x649DF70)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x649DE10)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x649E190)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x649DCE0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x649E550)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x649DAC0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x649DA60)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x649E540)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x649E4D0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x649E3A0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x649DBE0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x649DDC0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x649E4E0)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x649E240)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x649DD80)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x649E390)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x649DA30)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x649E150)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x649E080)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x649DF30)
#define PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x649DAA0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerLeaveRunningRsp_TypeDefinitionIndex = 29753;

	class SceneActivityPlayerLeaveRunningRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerLeaveRunningRsp_TypeDefinitionIndex)->GetStaticField(0x148A8, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerLeaveRunningRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerLeaveRunningRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerLeaveRunningRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerLeaveRunningRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneActivityPlayerLeaveRunningRsp* Clone()
		{
			return ((::Proto::SceneActivityPlayerLeaveRunningRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerLeaveRunningRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneActivityPlayerLeaveRunningRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerLeaveRunningRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityPlayerLeaveRunningRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerLeaveRunningRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerLeaveRunningRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERLEAVERUNNINGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
