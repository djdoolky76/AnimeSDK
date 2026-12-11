#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ActivityGadgetChangeStateRsp_TargetStateDataOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityGadgetChangeStateReq; }
namespace Proto { class ActivityGadgetChangeStateRspDataDestroyed; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ACTIVITYGADGETCHANGESTATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D16A00)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D17500)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_CLEARTARGETSTATEDATA_OFFSET UNITYSDK_OFFSET(0x7D17640)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D17650)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D16DA0)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D16A30)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D16C00)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D16A20)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_CHANGESTATEDATADESTROYED_OFFSET UNITYSDK_OFFSET(0x7D171D0)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D178A0)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D16D40)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7D16D80)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D16A10)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_TARGETSTATEDATACASE_OFFSET UNITYSDK_OFFSET(0x7D17300)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D17B90)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D17310)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D16B90)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D16AE0)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D179C0)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D16F80)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D17860)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_SET_CHANGESTATEDATADESTROYED_OFFSET UNITYSDK_OFFSET(0x7D174E0)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7D16D90)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D16B50)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D169D0)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D16B60)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D17230)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D16E30)
#define PROTO_ACTIVITYGADGETCHANGESTATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D16B30)

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetChangeStateRsp_TypeDefinitionIndex = 38831;

	class ActivityGadgetChangeStateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityGadgetChangeStateRsp_TypeDefinitionIndex)->GetStaticField(0x1C908, 2);
		}
		::System::Object* targetStateData_; // 0x20
		::Proto::ActivityGadgetChangeStateReq* req_; // 0x28
		::Proto::ActivityGadgetChangeStateRsp_TargetStateDataOneofCase targetStateDataCase_; // 0x30
		::System::Int32 retcode_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityGadgetChangeStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityGadgetChangeStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityGadgetChangeStateRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ActivityGadgetChangeStateRsp* CreateInstance()
		{
			return ((::Proto::ActivityGadgetChangeStateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ActivityGadgetChangeStateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_PARSER_OFFSET))();
		}

		::Proto::ActivityGadgetChangeStateReq* get_Req()
		{
			return ((::Proto::ActivityGadgetChangeStateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_REQ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityGadgetChangeStateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityGadgetChangeStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::ActivityGadgetChangeStateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityGadgetChangeStateRsp* Clone()
		{
			return ((::Proto::ActivityGadgetChangeStateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivityGadgetChangeStateRsp_TargetStateDataOneofCase get_TargetStateDataCase()
		{
			return ((::Proto::ActivityGadgetChangeStateRsp_TargetStateDataOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_TARGETSTATEDATACASE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ActivityGadgetChangeStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void ClearTargetStateData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_CLEARTARGETSTATEDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityGadgetChangeStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ActivityGadgetChangeStateRspDataDestroyed* get_ChangeStateDataDestroyed()
		{
			return ((::Proto::ActivityGadgetChangeStateRspDataDestroyed*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_CHANGESTATEDATADESTROYED_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ChangeStateDataDestroyed(::Proto::ActivityGadgetChangeStateRspDataDestroyed* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateRspDataDestroyed*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATERSP_SET_CHANGESTATEDATADESTROYED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
