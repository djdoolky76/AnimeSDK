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

#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F40E80)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F411B0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F407C0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_CLONE_OFFSET UNITYSDK_OFFSET(0x6F40230)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F412D0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F40900)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F404C0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6F404E0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F406A0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F40AF0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F40B30)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F40180)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F40360)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F410D0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F40050)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F40F30)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F405C0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6F404D0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F3FFA0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F40D00)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F404F0)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F40480)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID__CTOR_OFFSET UNITYSDK_OFFSET(0x6F40160)
#define HYGPROTOTOOL_SPAWNENTITYBYCONFIGID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F410C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnEntityByConfigId_TypeDefinitionIndex = 34986;

	class SpawnEntityByConfigId : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpawnEntityByConfigId_TypeDefinitionIndex)->GetStaticField(0x17BD0, 2);
		}
		::System::UInt32 configId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::SpawnEntityByConfigId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByConfigId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::HYGProtoTool::SpawnEntityByConfigId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByConfigId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::SpawnEntityByConfigId* Clone()
		{
			return ((::HYGProtoTool::SpawnEntityByConfigId*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::SpawnEntityByConfigId* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SpawnEntityByConfigId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_GET_CONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SpawnEntityByConfigId* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByConfigId*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SpawnEntityByConfigId*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SpawnEntityByConfigId*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_CALCULATESIZE_OFFSET))(this);
		}

		static ::HYGProtoTool::SpawnEntityByConfigId* CreateInstance()
		{
			return ((::HYGProtoTool::SpawnEntityByConfigId*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::SpawnEntityByConfigId*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByConfigId*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYCONFIGID_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
