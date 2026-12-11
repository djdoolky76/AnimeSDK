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

#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4ACC0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D4B130)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D4A8A0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_CLONE_OFFSET UNITYSDK_OFFSET(0x6D4A9F0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D4A550)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D4A690)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D4AF90)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_BYEPERMYRIAD_OFFSET UNITYSDK_OFFSET(0x6D4A050)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D49AB0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_OVERRIDEBYTAGID_OFFSET UNITYSDK_OFFSET(0x6D4A060)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_OVERRIDEBYTAG_OFFSET UNITYSDK_OFFSET(0x6D4A070)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D4AF40)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_RANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x6D49C90)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D4AD70)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D4A460)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D4AB40)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D49F60)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D49D70)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D4A080)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D499D0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_SET_BYEPERMYRIAD_OFFSET UNITYSDK_OFFSET(0x6D499C0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_SET_OVERRIDEBYTAGID_OFFSET UNITYSDK_OFFSET(0x6D4A040)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_SET_OVERRIDEBYTAG_OFFSET UNITYSDK_OFFSET(0x6D49F10)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_SET_RANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x6D4AF80)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D49CC0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D4AFB0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D49BC0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D4AC60)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x6D49CA0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D4AFA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnEntityByRandomPool_TypeDefinitionIndex = 34483;

	class SpawnEntityByRandomPool : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpawnEntityByRandomPool_TypeDefinitionIndex)->GetStaticField(0x17BD8, 2);
		}
		::System::String* overrideByTag_; // 0x20
		::System::UInt32 overrideByTagId_; // 0x28
		::System::UInt32 byePermyriad_; // 0x2C
		::System::UInt32 randomPoolId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SpawnEntityByRandomPool* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByRandomPool*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ByePermyriad(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_SET_BYEPERMYRIAD_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_RandomPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_RANDOMPOOLID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SpawnEntityByRandomPool*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SpawnEntityByRandomPool*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OverrideByTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_SET_OVERRIDEBYTAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ByePermyriad()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_BYEPERMYRIAD_OFFSET))(this);
		}

		::System::UInt32 get_OverrideByTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_OVERRIDEBYTAGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_OverrideByTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_OVERRIDEBYTAG_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::SpawnEntityByRandomPool* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByRandomPool*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::SpawnEntityByRandomPool* CreateInstance()
		{
			return ((::HYGProtoTool::SpawnEntityByRandomPool*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SpawnEntityByRandomPool* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByRandomPool*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::SpawnEntityByRandomPool* Clone()
		{
			return ((::HYGProtoTool::SpawnEntityByRandomPool*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::SpawnEntityByRandomPool*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnEntityByRandomPool*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_RandomPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_SET_RANDOMPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OverrideByTag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_SET_OVERRIDEBYTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SpawnEntityByRandomPool* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SpawnEntityByRandomPool*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL_CALCULATESIZE_OFFSET))(this);
		}
	};
}
