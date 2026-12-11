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

#define PROTO_APPLYENTEROWNERSCENEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62B91D0)
#define PROTO_APPLYENTEROWNERSCENEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62B91F0)
#define PROTO_APPLYENTEROWNERSCENEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62B9A70)
#define PROTO_APPLYENTEROWNERSCENEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62B93C0)
#define PROTO_APPLYENTEROWNERSCENEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62B9800)
#define PROTO_APPLYENTEROWNERSCENEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62B9620)
#define PROTO_APPLYENTEROWNERSCENEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62B9610)
#define PROTO_APPLYENTEROWNERSCENEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62B9910)
#define PROTO_APPLYENTEROWNERSCENEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62B9190)
#define PROTO_APPLYENTEROWNERSCENEREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x62B9B00)
#define PROTO_APPLYENTEROWNERSCENEREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x62B8EA0)
#define PROTO_APPLYENTEROWNERSCENEREQ_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x62B9A60)
#define PROTO_APPLYENTEROWNERSCENEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62B96D0)
#define PROTO_APPLYENTEROWNERSCENEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62B95E0)
#define PROTO_APPLYENTEROWNERSCENEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62B9450)
#define PROTO_APPLYENTEROWNERSCENEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62B9130)
#define PROTO_APPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62B9B10)
#define PROTO_APPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62B8EB0)
#define PROTO_APPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62B98D0)
#define PROTO_APPLYENTEROWNERSCENEREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x62B9180)
#define PROTO_APPLYENTEROWNERSCENEREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x62B8E90)
#define PROTO_APPLYENTEROWNERSCENEREQ_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x62B91E0)
#define PROTO_APPLYENTEROWNERSCENEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62B9A30)
#define PROTO_APPLYENTEROWNERSCENEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62B95B0)
#define PROTO_APPLYENTEROWNERSCENEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62B9BB0)
#define PROTO_APPLYENTEROWNERSCENEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62B98B0)
#define PROTO_APPLYENTEROWNERSCENEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62B9560)

namespace Proto
{
	inline static constexpr unsigned int ApplyEnterOwnerSceneReq_TypeDefinitionIndex = 26424;

	class ApplyEnterOwnerSceneReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyEnterOwnerSceneReq_TypeDefinitionIndex)->GetStaticField(0x11EB8, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::UInt32 reason_; // 0x24
		::System::UInt64 sceneInstanceId_; // 0x28

		::System::Void _ctor(::Proto::ApplyEnterOwnerSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ApplyEnterOwnerSceneReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ApplyEnterOwnerSceneReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Reason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ApplyEnterOwnerSceneReq* Clone()
		{
			return ((::Proto::ApplyEnterOwnerSceneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ApplyEnterOwnerSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ApplyEnterOwnerSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ApplyEnterOwnerSceneReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ApplyEnterOwnerSceneReq* CreateInstance()
		{
			return ((::Proto::ApplyEnterOwnerSceneReq*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ApplyEnterOwnerSceneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Reason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_GET_REASON_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENEREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
