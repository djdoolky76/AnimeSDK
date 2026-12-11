#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_SCENEDIGPITREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7103460)
#define PROTO_SCENEDIGPITREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7103B40)
#define PROTO_SCENEDIGPITREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7103680)
#define PROTO_SCENEDIGPITREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7103880)
#define PROTO_SCENEDIGPITREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7103330)
#define PROTO_SCENEDIGPITREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71034E0)
#define PROTO_SCENEDIGPITREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7103A00)
#define PROTO_SCENEDIGPITREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7103ED0)
#define PROTO_SCENEDIGPITREQ_GET_FROMGUID_OFFSET UNITYSDK_OFFSET(0x7103A20)
#define PROTO_SCENEDIGPITREQ_GET_ISCHECKONLY_OFFSET UNITYSDK_OFFSET(0x7102DC0)
#define PROTO_SCENEDIGPITREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7102E10)
#define PROTO_SCENEDIGPITREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7102D80)
#define PROTO_SCENEDIGPITREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x71039B0)
#define PROTO_SCENEDIGPITREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7103A10)
#define PROTO_SCENEDIGPITREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7103DA0)
#define PROTO_SCENEDIGPITREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7103A30)
#define PROTO_SCENEDIGPITREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7103470)
#define PROTO_SCENEDIGPITREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71033E0)
#define PROTO_SCENEDIGPITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71031A0)
#define PROTO_SCENEDIGPITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7102E20)
#define PROTO_SCENEDIGPITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7103FF0)
#define PROTO_SCENEDIGPITREQ_SET_FROMGUID_OFFSET UNITYSDK_OFFSET(0x71039F0)
#define PROTO_SCENEDIGPITREQ_SET_ISCHECKONLY_OFFSET UNITYSDK_OFFSET(0x7103D90)
#define PROTO_SCENEDIGPITREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7102DE0)
#define PROTO_SCENEDIGPITREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x71037A0)
#define PROTO_SCENEDIGPITREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7102DD0)
#define PROTO_SCENEDIGPITREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71039C0)
#define PROTO_SCENEDIGPITREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7103430)
#define PROTO_SCENEDIGPITREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71037B0)
#define PROTO_SCENEDIGPITREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7103910)
#define PROTO_SCENEDIGPITREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7102DF0)

namespace Proto
{
	inline static constexpr unsigned int SceneDigPitReq_TypeDefinitionIndex = 35905;

	class SceneDigPitReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneDigPitReq_TypeDefinitionIndex)->GetStaticField(0x1A3F0, 2);
		}
		::Proto::LocationData* location_; // 0x20
		::System::Boolean isCheckOnly_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 sceneId_; // 0x2C
		::System::UInt64 fromGuid_; // 0x30
		::System::UInt64 targetGuid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneDigPitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsCheckOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_GET_ISCHECKONLY_OFFSET))(this);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_GET_LOCATION_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneDigPitReq* CreateInstance()
		{
			return ((::Proto::SceneDigPitReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneDigPitReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SceneDigPitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SceneDigPitReq* Clone()
		{
			return ((::Proto::SceneDigPitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FromGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_SET_FROMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneDigPitReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneDigPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::System::UInt64 get_FromGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_GET_FROMGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SceneDigPitReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDigPitReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneDigPitReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneDigPitReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsCheckOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_SET_ISCHECKONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDIGPITREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
