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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTCDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D4FAB0)
#define PROTO_WORLDINCIDENTCDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D4EB80)
#define PROTO_WORLDINCIDENTCDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D4F010)
#define PROTO_WORLDINCIDENTCDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D4F3D0)
#define PROTO_WORLDINCIDENTCDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4FD10)
#define PROTO_WORLDINCIDENTCDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D4EDA0)
#define PROTO_WORLDINCIDENTCDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D4FE80)
#define PROTO_WORLDINCIDENTCDDATA_GET_CDENDTIME_OFFSET UNITYSDK_OFFSET(0x7D4FAC0)
#define PROTO_WORLDINCIDENTCDDATA_GET_CFGID_OFFSET UNITYSDK_OFFSET(0x7D4FE70)
#define PROTO_WORLDINCIDENTCDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D4F630)
#define PROTO_WORLDINCIDENTCDDATA_GET_NPCCDENDTIMELIST_OFFSET UNITYSDK_OFFSET(0x7D4F7A0)
#define PROTO_WORLDINCIDENTCDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D4F1E0)
#define PROTO_WORLDINCIDENTCDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D4F340)
#define PROTO_WORLDINCIDENTCDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D4F210)
#define PROTO_WORLDINCIDENTCDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D4F440)
#define PROTO_WORLDINCIDENTCDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4F750)
#define PROTO_WORLDINCIDENTCDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D4F7B0)
#define PROTO_WORLDINCIDENTCDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D4F8A0)
#define PROTO_WORLDINCIDENTCDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D4F600)
#define PROTO_WORLDINCIDENTCDDATA_SET_CDENDTIME_OFFSET UNITYSDK_OFFSET(0x7D4FBD0)
#define PROTO_WORLDINCIDENTCDDATA_SET_CFGID_OFFSET UNITYSDK_OFFSET(0x7D4FAD0)
#define PROTO_WORLDINCIDENTCDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D4FCB0)
#define PROTO_WORLDINCIDENTCDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D4FCE0)
#define PROTO_WORLDINCIDENTCDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D4FAE0)
#define PROTO_WORLDINCIDENTCDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D4F4B0)
#define PROTO_WORLDINCIDENTCDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D4FBE0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentCdData_TypeDefinitionIndex = 38982;

	class WorldIncidentCdData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentCdData_TypeDefinitionIndex)->GetStaticField(0x1AB10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_npcCdEndTimeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentCdData_TypeDefinitionIndex)->GetStaticField(0x1AB18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* npcCdEndTimeList_; // 0x20
		::System::UInt64 cfgId_; // 0x28
		::System::Int64 cdEndTime_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentCdData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentCdData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::WorldIncidentCdData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldIncidentCdData* Clone()
		{
			return ((::Proto::WorldIncidentCdData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentCdData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentCdData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_NpcCdEndTimeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_GET_NPCCDENDTIMELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::WorldIncidentCdData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCdData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_CdEndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_GET_CDENDTIME_OFFSET))(this);
		}

		::System::Void set_CfgId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_SET_CFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_CdEndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_SET_CDENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldIncidentCdData* CreateInstance()
		{
			return ((::Proto::WorldIncidentCdData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_CfgId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_GET_CFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldIncidentCdData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
