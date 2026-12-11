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

#define HYGPROTOTOOL_SPAWNSCENERULE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC78A0)
#define HYGPROTOTOOL_SPAWNSCENERULE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DC7280)
#define HYGPROTOTOOL_SPAWNSCENERULE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DC7C90)
#define HYGPROTOTOOL_SPAWNSCENERULE_CLONE_OFFSET UNITYSDK_OFFSET(0x7DC74C0)
#define HYGPROTOTOOL_SPAWNSCENERULE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC7EE0)
#define HYGPROTOTOOL_SPAWNSCENERULE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DC7090)
#define HYGPROTOTOOL_SPAWNSCENERULE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DC7DD0)
#define HYGPROTOTOOL_SPAWNSCENERULE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC73A0)
#define HYGPROTOTOOL_SPAWNSCENERULE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DC82B0)
#define HYGPROTOTOOL_SPAWNSCENERULE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7DC7950)
#define HYGPROTOTOOL_SPAWNSCENERULE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DC8010)
#define HYGPROTOTOOL_SPAWNSCENERULE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC7630)
#define HYGPROTOTOOL_SPAWNSCENERULE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DC6F70)
#define HYGPROTOTOOL_SPAWNSCENERULE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC7DE0)
#define HYGPROTOTOOL_SPAWNSCENERULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC7790)
#define HYGPROTOTOOL_SPAWNSCENERULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC7980)
#define HYGPROTOTOOL_SPAWNSCENERULE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC82F0)
#define HYGPROTOTOOL_SPAWNSCENERULE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7DC7EC0)
#define HYGPROTOTOOL_SPAWNSCENERULE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DC76E0)
#define HYGPROTOTOOL_SPAWNSCENERULE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DC7B10)
#define HYGPROTOTOOL_SPAWNSCENERULE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DC81E0)
#define HYGPROTOTOOL_SPAWNSCENERULE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DC75F0)
#define HYGPROTOTOOL_SPAWNSCENERULE__CTOR_OFFSET UNITYSDK_OFFSET(0x7DC7960)
#define HYGPROTOTOOL_SPAWNSCENERULE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DC7ED0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnSceneRule_TypeDefinitionIndex = 39285;

	class SpawnSceneRule : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpawnSceneRule_TypeDefinitionIndex)->GetStaticField(0x13260, 2);
		}
		::System::UInt32 sceneId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SpawnSceneRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnSceneRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::SpawnSceneRule*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnSceneRule*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::SpawnSceneRule* Clone()
		{
			return ((::HYGProtoTool::SpawnSceneRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SpawnSceneRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnSceneRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_GET_SCENEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SpawnSceneRule* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnSceneRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::SpawnSceneRule* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SpawnSceneRule*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SpawnSceneRule*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SpawnSceneRule*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::SpawnSceneRule* CreateInstance()
		{
			return ((::HYGProtoTool::SpawnSceneRule*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSCENERULE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
