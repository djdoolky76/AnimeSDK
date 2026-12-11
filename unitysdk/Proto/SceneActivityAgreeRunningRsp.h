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

#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64FB7C0)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64FBF10)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64FB830)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64FBB10)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FB8C0)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64FB970)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64FBC70)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FB6A0)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64FB610)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64FBF90)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64FBF00)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64FBC80)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64FBA10)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FB5A0)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64FBFA0)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64FBDB0)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FB660)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64FB650)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64FB800)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64FB7D0)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64FB4D0)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64FBC30)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64FB5F0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityAgreeRunningRsp_TypeDefinitionIndex = 29978;

	class SceneActivityAgreeRunningRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityAgreeRunningRsp_TypeDefinitionIndex)->GetStaticField(0x152A0, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityAgreeRunningRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityAgreeRunningRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityAgreeRunningRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SceneActivityAgreeRunningRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityAgreeRunningRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityAgreeRunningRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneActivityAgreeRunningRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneActivityAgreeRunningRsp* Clone()
		{
			return ((::Proto::SceneActivityAgreeRunningRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneActivityAgreeRunningRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityAgreeRunningRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityAgreeRunningRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
