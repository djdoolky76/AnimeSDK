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

#define PROTO_NPCPLANTCROPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C9BDE0)
#define PROTO_NPCPLANTCROPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C9C2A0)
#define PROTO_NPCPLANTCROPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C9BFA0)
#define PROTO_NPCPLANTCROPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C9B820)
#define PROTO_NPCPLANTCROPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C9B750)
#define PROTO_NPCPLANTCROPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C9BE00)
#define PROTO_NPCPLANTCROPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C9BDF0)
#define PROTO_NPCPLANTCROPREQ_GET_BLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0x7C9B9C0)
#define PROTO_NPCPLANTCROPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9C0D0)
#define PROTO_NPCPLANTCROPREQ_GET_FROMGUID_OFFSET UNITYSDK_OFFSET(0x7C9B9E0)
#define PROTO_NPCPLANTCROPREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7C9B9D0)
#define PROTO_NPCPLANTCROPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C9C230)
#define PROTO_NPCPLANTCROPREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7C9C900)
#define PROTO_NPCPLANTCROPREQ_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7C9C8D0)
#define PROTO_NPCPLANTCROPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C9C6F0)
#define PROTO_NPCPLANTCROPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C9C5A0)
#define PROTO_NPCPLANTCROPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C9B8B0)
#define PROTO_NPCPLANTCROPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C9B700)
#define PROTO_NPCPLANTCROPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C9C910)
#define PROTO_NPCPLANTCROPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C9B9F0)
#define PROTO_NPCPLANTCROPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9C1F0)
#define PROTO_NPCPLANTCROPREQ_SET_BLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0x7C9C6D0)
#define PROTO_NPCPLANTCROPREQ_SET_FROMGUID_OFFSET UNITYSDK_OFFSET(0x7C9C8E0)
#define PROTO_NPCPLANTCROPREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x7C9C8F0)
#define PROTO_NPCPLANTCROPREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7C9C6E0)
#define PROTO_NPCPLANTCROPREQ_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7C9C0C0)
#define PROTO_NPCPLANTCROPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C9C270)
#define PROTO_NPCPLANTCROPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C9BDB0)
#define PROTO_NPCPLANTCROPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C9C800)
#define PROTO_NPCPLANTCROPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C9B920)
#define PROTO_NPCPLANTCROPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C9B800)

namespace Proto
{
	inline static constexpr unsigned int NpcPlantCropReq_TypeDefinitionIndex = 38541;

	class NpcPlantCropReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcPlantCropReq_TypeDefinitionIndex)->GetStaticField(0x13AB8, 2);
		}
		::Proto::LocationData* location_; // 0x20
		::System::UInt64 sceneInstanceId_; // 0x28
		::System::UInt64 blueprintGuid_; // 0x30
		::System::UInt32 sceneId_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 fromGuid_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcPlantCropReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPlantCropReq*))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcPlantCropReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcPlantCropReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcPlantCropReq* CreateInstance()
		{
			return ((::Proto::NpcPlantCropReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcPlantCropReq* Clone()
		{
			return ((::Proto::NpcPlantCropReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_BlueprintGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_GET_BLUEPRINTGUID_OFFSET))(this);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_GET_LOCATION_OFFSET))(this);
		}

		::System::UInt64 get_FromGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_GET_FROMGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcPlantCropReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcPlantCropReq*))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcPlantCropReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPlantCropReq*))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BlueprintGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_SET_BLUEPRINTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::NpcPlantCropReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPlantCropReq*))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcPlantCropReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPlantCropReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_FromGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_SET_FROMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPLANTCROPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
