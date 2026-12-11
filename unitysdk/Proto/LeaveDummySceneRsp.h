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

#define PROTO_LEAVEDUMMYSCENERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6962220)
#define PROTO_LEAVEDUMMYSCENERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6962180)
#define PROTO_LEAVEDUMMYSCENERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6962550)
#define PROTO_LEAVEDUMMYSCENERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6962820)
#define PROTO_LEAVEDUMMYSCENERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6962440)
#define PROTO_LEAVEDUMMYSCENERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6962A40)
#define PROTO_LEAVEDUMMYSCENERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6962540)
#define PROTO_LEAVEDUMMYSCENERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6962060)
#define PROTO_LEAVEDUMMYSCENERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69623C0)
#define PROTO_LEAVEDUMMYSCENERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69623B0)
#define PROTO_LEAVEDUMMYSCENERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6962AE0)
#define PROTO_LEAVEDUMMYSCENERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69625E0)
#define PROTO_LEAVEDUMMYSCENERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6962940)
#define PROTO_LEAVEDUMMYSCENERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69624F0)
#define PROTO_LEAVEDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6962AF0)
#define PROTO_LEAVEDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6962260)
#define PROTO_LEAVEDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6962020)
#define PROTO_LEAVEDUMMYSCENERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6962710)
#define PROTO_LEAVEDUMMYSCENERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69627F0)
#define PROTO_LEAVEDUMMYSCENERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6962230)
#define PROTO_LEAVEDUMMYSCENERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6962720)
#define PROTO_LEAVEDUMMYSCENERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6962400)
#define PROTO_LEAVEDUMMYSCENERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6962200)

namespace Proto
{
	inline static constexpr unsigned int LeaveDummySceneRsp_TypeDefinitionIndex = 32372;

	class LeaveDummySceneRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LeaveDummySceneRsp_TypeDefinitionIndex)->GetStaticField(0x183B0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LeaveDummySceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LeaveDummySceneRsp*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::LeaveDummySceneRsp* CreateInstance()
		{
			return ((::Proto::LeaveDummySceneRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LeaveDummySceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LeaveDummySceneRsp*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LeaveDummySceneRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LeaveDummySceneRsp*&))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_TOSTRING_OFFSET))(this);
		}

		::Proto::LeaveDummySceneRsp* Clone()
		{
			return ((::Proto::LeaveDummySceneRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LeaveDummySceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LeaveDummySceneRsp*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::LeaveDummySceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LeaveDummySceneRsp*))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::LeaveDummySceneRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LeaveDummySceneRsp*&))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LEAVEDUMMYSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
