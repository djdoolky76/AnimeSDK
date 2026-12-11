#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneEntityHoldMoveReq_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntitySize; }
namespace Proto { class LocationData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENEENTITYHOLDMOVEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62D0EB0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62D0F10)
#define PROTO_SCENEENTITYHOLDMOVEREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x62D05B0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62D06F0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62D0D20)
#define PROTO_SCENEENTITYHOLDMOVEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D04F0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62D05C0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62D1170)
#define PROTO_SCENEENTITYHOLDMOVEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62CFFA0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x62D0ED0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_GET_FROMLOCATION_OFFSET UNITYSDK_OFFSET(0x62D0E30)
#define PROTO_SCENEENTITYHOLDMOVEREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x62D0D10)
#define PROTO_SCENEENTITYHOLDMOVEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62D0E40)
#define PROTO_SCENEENTITYHOLDMOVEREQ_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x62D0EC0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_GET_SIZEBYCLIENT_OFFSET UNITYSDK_OFFSET(0x62CFD40)
#define PROTO_SCENEENTITYHOLDMOVEREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x62D0E20)
#define PROTO_SCENEENTITYHOLDMOVEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62D03C0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D00C0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62D0DB0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62CFF10)
#define PROTO_SCENEENTITYHOLDMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D1180)
#define PROTO_SCENEENTITYHOLDMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62D0900)
#define PROTO_SCENEENTITYHOLDMOVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62CFF60)
#define PROTO_SCENEENTITYHOLDMOVEREQ_SET_FROMLOCATION_OFFSET UNITYSDK_OFFSET(0x62D0C30)
#define PROTO_SCENEENTITYHOLDMOVEREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x62D1160)
#define PROTO_SCENEENTITYHOLDMOVEREQ_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x62CFD80)
#define PROTO_SCENEENTITYHOLDMOVEREQ_SET_SIZEBYCLIENT_OFFSET UNITYSDK_OFFSET(0x62CFEF0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x62D05A0)
#define PROTO_SCENEENTITYHOLDMOVEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62D0E80)
#define PROTO_SCENEENTITYHOLDMOVEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62D0EE0)
#define PROTO_SCENEENTITYHOLDMOVEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D0C40)
#define PROTO_SCENEENTITYHOLDMOVEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62CFED0)
#define PROTO_SCENEENTITYHOLDMOVEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62CFD90)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityHoldMoveReq_TypeDefinitionIndex = 26486;

	class SceneEntityHoldMoveReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityHoldMoveReq_TypeDefinitionIndex)->GetStaticField(0x12418, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::LocationData* location_; // 0x28
		::Proto::LocationData* fromLocation_; // 0x30
		::System::UInt64 targetGuid_; // 0x38
		::System::UInt64 sceneInstanceId_; // 0x40
		::Proto::SceneEntityHoldMoveReq_DetailOneofCase detailCase_; // 0x48

		::System::Void _ctor(::Proto::SceneEntityHoldMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::EntitySize* get_SizeByClient()
		{
			return ((::Proto::EntitySize*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_GET_SIZEBYCLIENT_OFFSET))(this);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityHoldMoveReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityHoldMoveReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneEntityHoldMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneEntityHoldMoveReq* CreateInstance()
		{
			return ((::Proto::SceneEntityHoldMoveReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityHoldMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_FromLocation(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_SET_FROMLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_GET_LOCATION_OFFSET))(this);
		}

		::Proto::SceneEntityHoldMoveReq* Clone()
		{
			return ((::Proto::SceneEntityHoldMoveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneEntityHoldMoveReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityHoldMoveReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::Proto::LocationData* get_FromLocation()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_GET_FROMLOCATION_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::Proto::SceneEntityHoldMoveReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::SceneEntityHoldMoveReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SizeByClient(::Proto::EntitySize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_SET_SIZEBYCLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneEntityHoldMoveReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityHoldMoveReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYHOLDMOVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
