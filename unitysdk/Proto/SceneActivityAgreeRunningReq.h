#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneActivityAgreeRunningStatus.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8027B70)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8027BB0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8027A70)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8027D00)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8027E20)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80279D0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8027CA0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_GET_AGREERUNNINGSTATUS_OFFSET UNITYSDK_OFFSET(0x8027CB0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8027580)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8027760)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8027CC0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80277A0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80278D0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8027ED0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8027C40)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80276A0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8027540)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_SET_AGREERUNNINGSTATUS_OFFSET UNITYSDK_OFFSET(0x8027B00)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8027CD0)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8027B80)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8027F20)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8027B50)
#define PROTO_SCENEACTIVITYAGREERUNNINGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8027B10)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityAgreeRunningReq_TypeDefinitionIndex = 40427;

	class SceneActivityAgreeRunningReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityAgreeRunningReq_TypeDefinitionIndex)->GetStaticField(0x204C8, 2);
		}
		::Proto::SceneActivityAgreeRunningStatus agreeRunningStatus_; // 0x20

		::System::Void _ctor(::Proto::SceneActivityAgreeRunningReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SceneActivityAgreeRunningReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_AgreeRunningStatus(::Proto::SceneActivityAgreeRunningStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningStatus))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_SET_AGREERUNNINGSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneActivityAgreeRunningReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityAgreeRunningReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneActivityAgreeRunningStatus get_AgreeRunningStatus()
		{
			return ((::Proto::SceneActivityAgreeRunningStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_GET_AGREERUNNINGSTATUS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityAgreeRunningReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityAgreeRunningReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneActivityAgreeRunningReq* Clone()
		{
			return ((::Proto::SceneActivityAgreeRunningReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::SceneActivityAgreeRunningReq* CreateInstance()
		{
			return ((::Proto::SceneActivityAgreeRunningReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityAgreeRunningReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityAgreeRunningReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
