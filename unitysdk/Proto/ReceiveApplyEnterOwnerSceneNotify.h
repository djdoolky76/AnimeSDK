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

#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CBC820)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CBC0B0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CBC900)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7CBCCE0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CBCA00)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CBC830)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CBCB60)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7CBCDC0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_APPLYUID_OFFSET UNITYSDK_OFFSET(0x7CBC3E0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CBBF80)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CBCD80)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7CBC810)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7CBC400)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7CBC0A0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CBCEB0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CBBE20)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CBCBB0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CBCAB0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CBCDE0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CBC410)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CBCB70)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7CBBE10)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_APPLYUID_OFFSET UNITYSDK_OFFSET(0x7CBBF70)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7CBC3D0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7CBC3F0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7CBCDD0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CBCB00)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CBCB30)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CBBD40)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CBC9A0)
#define PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7CBBF50)

namespace Proto
{
	inline static constexpr unsigned int ReceiveApplyEnterOwnerSceneNotify_TypeDefinitionIndex = 38622;

	class ReceiveApplyEnterOwnerSceneNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReceiveApplyEnterOwnerSceneNotify_TypeDefinitionIndex)->GetStaticField(0x1F0F8, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::UInt32 reason_; // 0x24
		::System::UInt64 applyTimestamp_; // 0x28
		::System::UInt32 applyUid_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 sceneInstanceId_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReceiveApplyEnterOwnerSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveApplyEnterOwnerSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ApplyTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_APPLYTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ApplyUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_APPLYUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Reason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ApplyUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_APPLYUID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Reason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ReceiveApplyEnterOwnerSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveApplyEnterOwnerSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ReceiveApplyEnterOwnerSceneNotify* CreateInstance()
		{
			return ((::Proto::ReceiveApplyEnterOwnerSceneNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ReceiveApplyEnterOwnerSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReceiveApplyEnterOwnerSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReceiveApplyEnterOwnerSceneNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveApplyEnterOwnerSceneNotify*&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ReceiveApplyEnterOwnerSceneNotify* Clone()
		{
			return ((::Proto::ReceiveApplyEnterOwnerSceneNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_ApplyTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_GET_APPLYTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ReceiveApplyEnterOwnerSceneNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReceiveApplyEnterOwnerSceneNotify*&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ReceiveApplyEnterOwnerSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveApplyEnterOwnerSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEAPPLYENTEROWNERSCENENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
