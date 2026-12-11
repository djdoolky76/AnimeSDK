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

#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D60470)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D60090)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D606A0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D60770)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D60480)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D603C0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D60560)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x7D60110)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D5FF70)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D60280)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D60890)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D60460)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D602C0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D60120)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D60640)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D60170)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D5FF30)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x7D609C0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D609D0)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D60530)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D60570)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D60730)
#define PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D5FF10)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerCancelJoinReq_TypeDefinitionIndex = 39020;

	class SceneActivityPlayerCancelJoinReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerCancelJoinReq_TypeDefinitionIndex)->GetStaticField(0x1F6E0, 2);
		}
		::System::UInt32 activityId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerCancelJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_GET_ACTIVITYID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerCancelJoinReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerCancelJoinReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerCancelJoinReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::SceneActivityPlayerCancelJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneActivityPlayerCancelJoinReq* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerCancelJoinReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerCancelJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerCancelJoinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerCancelJoinReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneActivityPlayerCancelJoinReq* Clone()
		{
			return ((::Proto::SceneActivityPlayerCancelJoinReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERCANCELJOINREQ_TOSTRING_OFFSET))(this);
		}
	};
}
