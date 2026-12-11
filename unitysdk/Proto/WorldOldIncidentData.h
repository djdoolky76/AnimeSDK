#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldIncidentParticipant; }
namespace System { class String; }

#define PROTO_WORLDOLDINCIDENTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F52C90)
#define PROTO_WORLDOLDINCIDENTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F53230)
#define PROTO_WORLDOLDINCIDENTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F54040)
#define PROTO_WORLDOLDINCIDENTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F54340)
#define PROTO_WORLDOLDINCIDENTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F53BB0)
#define PROTO_WORLDOLDINCIDENTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F53DE0)
#define PROTO_WORLDOLDINCIDENTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F53D60)
#define PROTO_WORLDOLDINCIDENTDATA_GET_BLACKBOARDGUID_OFFSET UNITYSDK_OFFSET(0x7F53D50)
#define PROTO_WORLDOLDINCIDENTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F541C0)
#define PROTO_WORLDOLDINCIDENTDATA_GET_INCIDENTNAME_OFFSET UNITYSDK_OFFSET(0x7F53B90)
#define PROTO_WORLDOLDINCIDENTDATA_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x7F54330)
#define PROTO_WORLDOLDINCIDENTDATA_GET_ISEXIT_OFFSET UNITYSDK_OFFSET(0x7F534F0)
#define PROTO_WORLDOLDINCIDENTDATA_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x7F54320)
#define PROTO_WORLDOLDINCIDENTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F53640)
#define PROTO_WORLDOLDINCIDENTDATA_GET_PARTICIPANTLIST_OFFSET UNITYSDK_OFFSET(0x7F543E0)
#define PROTO_WORLDOLDINCIDENTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F53A60)
#define PROTO_WORLDOLDINCIDENTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F53510)
#define PROTO_WORLDOLDINCIDENTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F53D70)
#define PROTO_WORLDOLDINCIDENTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F52DB0)
#define PROTO_WORLDOLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F538C0)
#define PROTO_WORLDOLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F52E00)
#define PROTO_WORLDOLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F542E0)
#define PROTO_WORLDOLDINCIDENTDATA_SET_BLACKBOARDGUID_OFFSET UNITYSDK_OFFSET(0x7F53500)
#define PROTO_WORLDOLDINCIDENTDATA_SET_INCIDENTNAME_OFFSET UNITYSDK_OFFSET(0x7F535C0)
#define PROTO_WORLDOLDINCIDENTDATA_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x7F541B0)
#define PROTO_WORLDOLDINCIDENTDATA_SET_ISEXIT_OFFSET UNITYSDK_OFFSET(0x7F53BA0)
#define PROTO_WORLDOLDINCIDENTDATA_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x7F543D0)
#define PROTO_WORLDOLDINCIDENTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F53610)
#define PROTO_WORLDOLDINCIDENTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F52C60)
#define PROTO_WORLDOLDINCIDENTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F52CA0)
#define PROTO_WORLDOLDINCIDENTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F537F0)
#define PROTO_WORLDOLDINCIDENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F53680)

namespace Proto
{
	inline static constexpr unsigned int WorldOldIncidentData_TypeDefinitionIndex = 39895;

	class WorldOldIncidentData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>** StaticGet__repeated_participantList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentParticipant*>**)Il2CppClass::FromTypeDefinitionIndex(WorldOldIncidentData_TypeDefinitionIndex)->GetStaticField(0x1B730, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldOldIncidentData_TypeDefinitionIndex)->GetStaticField(0x1B738, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* participantList_; // 0x20
		::System::String* incidentName_; // 0x28
		::System::UInt64 blackboardGuid_; // 0x30
		::System::UInt32 ownerUid_; // 0x38
		::System::Boolean isExit_; // 0x3C
		::System::Byte _padding0[0x3];
		::System::UInt64 instanceGuid_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldOldIncidentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldOldIncidentData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldOldIncidentData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsExit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_GET_ISEXIT_OFFSET))(this);
		}

		::System::Void set_BlackboardGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_SET_BLACKBOARDGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::WorldOldIncidentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_IncidentName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_GET_INCIDENTNAME_OFFSET))(this);
		}

		::System::Void set_IsExit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_SET_ISEXIT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldOldIncidentData* CreateInstance()
		{
			return ((::Proto::WorldOldIncidentData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_BlackboardGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_GET_BLACKBOARDGUID_OFFSET))(this);
		}

		::System::Void set_IncidentName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_SET_INCIDENTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldOldIncidentData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldOldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldOldIncidentData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOldIncidentData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_GET_OWNERUID_OFFSET))(this);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_GET_INSTANCEGUID_OFFSET))(this);
		}

		::Proto::WorldOldIncidentData* Clone()
		{
			return ((::Proto::WorldOldIncidentData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldOldIncidentData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOldIncidentData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>* get_ParticipantList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentParticipant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTDATA_GET_PARTICIPANTLIST_OFFSET))(this);
		}
	};
}
