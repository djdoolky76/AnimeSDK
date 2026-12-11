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

#define PROTO_INSTANCESCENEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61EED70)
#define PROTO_INSTANCESCENEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61EEB50)
#define PROTO_INSTANCESCENEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x61EECD0)
#define PROTO_INSTANCESCENEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x61EEEA0)
#define PROTO_INSTANCESCENEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EF520)
#define PROTO_INSTANCESCENEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61EEC30)
#define PROTO_INSTANCESCENEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x61EF150)
#define PROTO_INSTANCESCENEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EF230)
#define PROTO_INSTANCESCENEDATA_GET_ENCOUNTERNPCCFGID_OFFSET UNITYSDK_OFFSET(0x61EF3B0)
#define PROTO_INSTANCESCENEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61EF4F0)
#define PROTO_INSTANCESCENEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61EF3C0)
#define PROTO_INSTANCESCENEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61EEFE0)
#define PROTO_INSTANCESCENEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61EEDA0)
#define PROTO_INSTANCESCENEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EEFF0)
#define PROTO_INSTANCESCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61EEBD0)
#define PROTO_INSTANCESCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61EF040)
#define PROTO_INSTANCESCENEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EF350)
#define PROTO_INSTANCESCENEDATA_SET_ENCOUNTERNPCCFGID_OFFSET UNITYSDK_OFFSET(0x61EED60)
#define PROTO_INSTANCESCENEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61EEB20)
#define PROTO_INSTANCESCENEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x61EF380)
#define PROTO_INSTANCESCENEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x61EF160)
#define PROTO_INSTANCESCENEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61EEFA0)
#define PROTO_INSTANCESCENEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x61EED80)

namespace Proto
{
	inline static constexpr unsigned int InstanceSceneData_TypeDefinitionIndex = 26003;

	class InstanceSceneData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(InstanceSceneData_TypeDefinitionIndex)->GetStaticField(0x11D10, 2);
		}
		::System::UInt32 encounterNpcCfgId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::InstanceSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InstanceSceneData*))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::InstanceSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InstanceSceneData*))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EncounterNpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_SET_ENCOUNTERNPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::InstanceSceneData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InstanceSceneData*&))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::InstanceSceneData* Clone()
		{
			return ((::Proto::InstanceSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::InstanceSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InstanceSceneData*))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::InstanceSceneData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::InstanceSceneData*&))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::InstanceSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::InstanceSceneData*))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_EncounterNpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_GET_ENCOUNTERNPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::InstanceSceneData* CreateInstance()
		{
			return ((::Proto::InstanceSceneData*(*)())((::PBYTE)hIl2Cpp + PROTO_INSTANCESCENEDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
