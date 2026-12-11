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

#define PROTO_SCENEENTERMAINISLANDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71E02F0)
#define PROTO_SCENEENTERMAINISLANDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71E0560)
#define PROTO_SCENEENTERMAINISLANDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71E03A0)
#define PROTO_SCENEENTERMAINISLANDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71E0740)
#define PROTO_SCENEENTERMAINISLANDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71E01C0)
#define PROTO_SCENEENTERMAINISLANDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71E0300)
#define PROTO_SCENEENTERMAINISLANDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71E0BE0)
#define PROTO_SCENEENTERMAINISLANDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71E0620)
#define PROTO_SCENEENTERMAINISLANDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71E09B0)
#define PROTO_SCENEENTERMAINISLANDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71E09A0)
#define PROTO_SCENEENTERMAINISLANDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71E0430)
#define PROTO_SCENEENTERMAINISLANDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71E02E0)
#define PROTO_SCENEENTERMAINISLANDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71E0860)
#define PROTO_SCENEENTERMAINISLANDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71E0270)
#define PROTO_SCENEENTERMAINISLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71E09F0)
#define PROTO_SCENEENTERMAINISLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71E0A90)
#define PROTO_SCENEENTERMAINISLANDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71E05E0)
#define PROTO_SCENEENTERMAINISLANDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71E0A50)
#define PROTO_SCENEENTERMAINISLANDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71E0BF0)
#define PROTO_SCENEENTERMAINISLANDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71E0A60)
#define PROTO_SCENEENTERMAINISLANDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71E00F0)
#define PROTO_SCENEENTERMAINISLANDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71E02C0)
#define PROTO_SCENEENTERMAINISLANDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71E0960)

namespace Proto
{
	inline static constexpr unsigned int SceneEnterMainIslandRsp_TypeDefinitionIndex = 36465;

	class SceneEnterMainIslandRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEnterMainIslandRsp_TypeDefinitionIndex)->GetStaticField(0x19990, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneEnterMainIslandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterMainIslandRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::SceneEnterMainIslandRsp* CreateInstance()
		{
			return ((::Proto::SceneEnterMainIslandRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneEnterMainIslandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterMainIslandRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEnterMainIslandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterMainIslandRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEnterMainIslandRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEnterMainIslandRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneEnterMainIslandRsp* Clone()
		{
			return ((::Proto::SceneEnterMainIslandRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneEnterMainIslandRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterMainIslandRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneEnterMainIslandRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEnterMainIslandRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTERMAINISLANDRSP_TOSTRING_OFFSET))(this);
		}
	};
}
