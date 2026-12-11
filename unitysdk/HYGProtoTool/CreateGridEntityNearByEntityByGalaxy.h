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
namespace HYGProtoTool { class CreateGridEntityNearByEntityByGalaxyParam; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x663C330)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x663BE70)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_CLEAR_OFFSET UNITYSDK_OFFSET(0x663C3E0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_CLONE_OFFSET UNITYSDK_OFFSET(0x663B980)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x663BC70)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x663C830)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_EQUALS_OFFSET UNITYSDK_OFFSET(0x663CA80)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x663B770)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_GALAXYPARAMMAP_OFFSET UNITYSDK_OFFSET(0x663BE50)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x663BE60)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x663B890)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x663CA70)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x663C590)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x663B3D0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x663BA90)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x663B5B0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x663CAA0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x663C070)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x663B690)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x663B5A0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x663C6B0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x663B8D0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_WRITETO_OFFSET UNITYSDK_OFFSET(0x663CC40)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x663C6C0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x663BBB0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0x663BDE0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x663CA90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateGridEntityNearByEntityByGalaxy_TypeDefinitionIndex = 30798;

	class CreateGridEntityNearByEntityByGalaxy : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_galaxyParamMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateGridEntityNearByEntityByGalaxy_TypeDefinitionIndex)->GetStaticField(0x15898, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateGridEntityNearByEntityByGalaxy_TypeDefinitionIndex)->GetStaticField(0x158A0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::CreateGridEntityNearByEntityByGalaxyParam*>* galaxyParamMap_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::UInt32 sceneId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy* Clone()
		{
			return ((::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy* CreateInstance()
		{
			return ((::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::CreateGridEntityNearByEntityByGalaxyParam*>* get_GalaxyParamMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::CreateGridEntityNearByEntityByGalaxyParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_GALAXYPARAMMAP_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_SCENEID_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateGridEntityNearByEntityByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
