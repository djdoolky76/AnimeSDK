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

#define HYGPROTOTOOL_SPAWNLOCATIONRULE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65CACB0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65CBF10)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_CLEAR_OFFSET UNITYSDK_OFFSET(0x65CB2C0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_CLONE_OFFSET UNITYSDK_OFFSET(0x65CBCD0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CBB80)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65CB190)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65CBCC0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CAA10)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x65CBA90)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65CB9A0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65CB550)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CAEA0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65CB070)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CB700)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CB7E0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65CAD60)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CBAA0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x65CBF00)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65CB9E0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE_WRITETO_OFFSET UNITYSDK_OFFSET(0x65CAB30)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE__CCTOR_OFFSET UNITYSDK_OFFSET(0x65CB480)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65CBE70)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x65CB6E0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65CBCB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnLocationRule_TypeDefinitionIndex = 30490;

	class SpawnLocationRule : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpawnLocationRule_TypeDefinitionIndex)->GetStaticField(0x13258, 2);
		}
		::Proto::LocationData* location_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SpawnLocationRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnLocationRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::SpawnLocationRule*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnLocationRule*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SpawnLocationRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnLocationRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SpawnLocationRule*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SpawnLocationRule*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_TOSTRING_OFFSET))(this);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_GET_LOCATION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::SpawnLocationRule* CreateInstance()
		{
			return ((::HYGProtoTool::SpawnLocationRule*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::SpawnLocationRule* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SpawnLocationRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::SpawnLocationRule* Clone()
		{
			return ((::HYGProtoTool::SpawnLocationRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_CLONE_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SpawnLocationRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnLocationRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE_CALCULATESIZE_OFFSET))(this);
		}
	};
}
