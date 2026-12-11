#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6966C70)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69661D0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6966830)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_CLONE_OFFSET UNITYSDK_OFFSET(0x6967770)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6966EF0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6966570)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69679B0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6967380)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_GET_GALAXYEDITORGUIDMAP_OFFSET UNITYSDK_OFFSET(0x6967880)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6966440)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x69679A0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6966D20)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6966360)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6967560)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6966480)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6966980)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6967190)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69679C0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6966560)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69674A0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6966AF0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6967890)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69670C0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0x6967680)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6967550)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveEntityByEditorGUIDByGalaxy_TypeDefinitionIndex = 32383;

	class RemoveEntityByEditorGUIDByGalaxy : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_galaxyEditorGuidMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RemoveEntityByEditorGUIDByGalaxy_TypeDefinitionIndex)->GetStaticField(0x15F20, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveEntityByEditorGUIDByGalaxy_TypeDefinitionIndex)->GetStaticField(0x15F28, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* galaxyEditorGuidMap_; // 0x20
		::System::UInt32 sceneId_; // 0x28

		::System::Void _ctor(::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy* CreateInstance()
		{
			return ((::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy* Clone()
		{
			return ((::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_GalaxyEditorGuidMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_GET_GALAXYEDITORGUIDMAP_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_GET_SCENEID_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUIDByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
