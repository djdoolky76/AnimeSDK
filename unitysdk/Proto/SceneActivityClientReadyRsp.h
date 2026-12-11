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

#define PROTO_SCENEACTIVITYCLIENTREADYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7167190)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7167350)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7166DF0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7166FE0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71671A0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7166BE0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7167340)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7166EC0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7166DB0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7167480)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71673D0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7166C80)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7166AE0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7167140)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7167420)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71674C0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7166E80)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71673E0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7167490)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71673F0)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7167270)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7167100)
#define PROTO_SCENEACTIVITYCLIENTREADYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7167250)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityClientReadyRsp_TypeDefinitionIndex = 36142;

	class SceneActivityClientReadyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityClientReadyRsp_TypeDefinitionIndex)->GetStaticField(0x1CB38, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityClientReadyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityClientReadyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneActivityClientReadyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityClientReadyRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneActivityClientReadyRsp* Clone()
		{
			return ((::Proto::SceneActivityClientReadyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityClientReadyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityClientReadyRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneActivityClientReadyRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityClientReadyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityClientReadyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityClientReadyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SceneActivityClientReadyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityClientReadyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityClientReadyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityClientReadyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
