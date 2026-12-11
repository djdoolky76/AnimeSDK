#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ActivityGadgetChangeStateReq_TargetStateParamOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityGadgetChangeStateParamLanded; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x640BDF0)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x640CA40)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_CLEARTARGETSTATEPARAM_OFFSET UNITYSDK_OFFSET(0x640CA20)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x640CDD0)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x640C3A0)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x640BE40)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x640CF50)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x640BE30)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_CHANGESTATEPARAMLANDED_OFFSET UNITYSDK_OFFSET(0x640C220)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x640C280)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x640BF60)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x640CC20)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_TARGETSTATEPARAMCASE_OFFSET UNITYSDK_OFFSET(0x640C610)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_TARGETSTATE_OFFSET UNITYSDK_OFFSET(0x640CC30)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x640C830)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x640C630)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x640C430)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x640BEF0)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x640CC40)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x640BFA0)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x640CF10)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_SET_CHANGESTATEPARAMLANDED_OFFSET UNITYSDK_OFFSET(0x640C5F0)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x640CA30)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_SET_TARGETSTATE_OFFSET UNITYSDK_OFFSET(0x640C620)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x640C9F0)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x640BE00)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x640C760)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x640BF40)
#define PROTO_ACTIVITYGADGETCHANGESTATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x640C4A0)

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetChangeStateReq_TypeDefinitionIndex = 29572;

	class ActivityGadgetChangeStateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityGadgetChangeStateReq_TypeDefinitionIndex)->GetStaticField(0x13278, 2);
		}
		::System::Object* targetStateParam_; // 0x20
		::System::UInt64 targetGuid_; // 0x28
		::Proto::ActivityGadgetChangeStateReq_TargetStateParamOneofCase targetStateParamCase_; // 0x30
		::System::UInt32 targetState_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ActivityGadgetChangeStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ActivityGadgetChangeStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityGadgetChangeStateReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ActivityGadgetChangeStateReq* CreateInstance()
		{
			return ((::Proto::ActivityGadgetChangeStateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityGadgetChangeStateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityGadgetChangeStateReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ActivityGadgetChangeStateReq* Clone()
		{
			return ((::Proto::ActivityGadgetChangeStateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_ChangeStateParamLanded(::Proto::ActivityGadgetChangeStateParamLanded* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateParamLanded*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_SET_CHANGESTATEPARAMLANDED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityGadgetChangeStateReq_TargetStateParamOneofCase get_TargetStateParamCase()
		{
			return ((::Proto::ActivityGadgetChangeStateReq_TargetStateParamOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_TARGETSTATEPARAMCASE_OFFSET))(this);
		}

		::System::Void set_TargetState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_SET_TARGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ActivityGadgetChangeStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void ClearTargetStateParam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_CLEARTARGETSTATEPARAM_OFFSET))(this);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::System::UInt32 get_TargetState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_TARGETSTATE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ActivityGadgetChangeStateParamLanded* get_ChangeStateParamLanded()
		{
			return ((::Proto::ActivityGadgetChangeStateParamLanded*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_GET_CHANGESTATEPARAMLANDED_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityGadgetChangeStateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityGadgetChangeStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
