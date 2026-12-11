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

#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6204AF0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6205250)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6205140)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6204D80)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6204F40)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6205070)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6204A10)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_APPLYUID_OFFSET UNITYSDK_OFFSET(0x62056C0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6204B40)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x6204C60)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62051E0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6204AA0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6205220)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x6205AA0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62054C0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6204D40)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6204E20)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6204FF0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62055F0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62056D0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6204B00)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_APPLYUID_OFFSET UNITYSDK_OFFSET(0x6205230)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x6204A00)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6205240)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6205A90)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x6204AB0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6205040)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6204AC0)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6204C70)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6204A80)
#define PROTO_HANDLEAPPLYENTEROWNERSCENEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6204A20)

namespace Proto
{
	inline static constexpr unsigned int HandleApplyEnterOwnerSceneReq_TypeDefinitionIndex = 26040;

	class HandleApplyEnterOwnerSceneReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HandleApplyEnterOwnerSceneReq_TypeDefinitionIndex)->GetStaticField(0x11D08, 2);
		}
		::System::UInt64 sceneInstanceId_; // 0x20
		::System::UInt32 applyUid_; // 0x28
		::System::UInt32 reason_; // 0x2C
		::System::UInt32 sceneId_; // 0x30
		::System::Boolean isAccept_; // 0x34

		::System::Void _ctor(::Proto::HandleApplyEnterOwnerSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneReq*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_IsAccept(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_ISACCEPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HandleApplyEnterOwnerSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneReq*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Reason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_REASON_OFFSET))(this);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsAccept()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_ISACCEPT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HandleApplyEnterOwnerSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneReq*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::HandleApplyEnterOwnerSceneReq* Clone()
		{
			return ((::Proto::HandleApplyEnterOwnerSceneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::HandleApplyEnterOwnerSceneReq* CreateInstance()
		{
			return ((::Proto::HandleApplyEnterOwnerSceneReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HandleApplyEnterOwnerSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneReq*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ApplyUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_APPLYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Reason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::HandleApplyEnterOwnerSceneReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleApplyEnterOwnerSceneReq*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::HandleApplyEnterOwnerSceneReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HandleApplyEnterOwnerSceneReq*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ApplyUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_APPLYUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEAPPLYENTEROWNERSCENEREQ_GET_SCENEINSTANCEID_OFFSET))(this);
		}
	};
}
