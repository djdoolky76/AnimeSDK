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
namespace Proto { class TerrainGridData; }
namespace Proto { class TerrainPointData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ALLSCENETERRAINDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7344830)
#define PROTO_ALLSCENETERRAINDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7344CB0)
#define PROTO_ALLSCENETERRAINDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7344A30)
#define PROTO_ALLSCENETERRAINDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7344DC0)
#define PROTO_ALLSCENETERRAINDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7344BC0)
#define PROTO_ALLSCENETERRAINDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7344520)
#define PROTO_ALLSCENETERRAINDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7344340)
#define PROTO_ALLSCENETERRAINDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7344220)
#define PROTO_ALLSCENETERRAINDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7344C60)
#define PROTO_ALLSCENETERRAINDATA_GET_POINTS_OFFSET UNITYSDK_OFFSET(0x7344E50)
#define PROTO_ALLSCENETERRAINDATA_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7344B60)
#define PROTO_ALLSCENETERRAINDATA_GET_TERRAINS_OFFSET UNITYSDK_OFFSET(0x7344CA0)
#define PROTO_ALLSCENETERRAINDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73449A0)
#define PROTO_ALLSCENETERRAINDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7344870)
#define PROTO_ALLSCENETERRAINDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73444B0)
#define PROTO_ALLSCENETERRAINDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7344B70)
#define PROTO_ALLSCENETERRAINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7344380)
#define PROTO_ALLSCENETERRAINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7344E60)
#define PROTO_ALLSCENETERRAINDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73447F0)
#define PROTO_ALLSCENETERRAINDATA_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7343EE0)
#define PROTO_ALLSCENETERRAINDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7344350)
#define PROTO_ALLSCENETERRAINDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7344840)
#define PROTO_ALLSCENETERRAINDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7344010)
#define PROTO_ALLSCENETERRAINDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7343F80)
#define PROTO_ALLSCENETERRAINDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7343EF0)

namespace Proto
{
	inline static constexpr unsigned int AllSceneTerrainData_TypeDefinitionIndex = 27224;

	class AllSceneTerrainData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_terrains_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllSceneTerrainData_TypeDefinitionIndex)->GetStaticField(0x1DC88, 2);
		}
		static ::System::Object** StaticGet__map_points_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllSceneTerrainData_TypeDefinitionIndex)->GetStaticField(0x1DC90, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllSceneTerrainData_TypeDefinitionIndex)->GetStaticField(0x1DC98, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::TerrainPointData*>* points_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::TerrainGridData*>* terrains_; // 0x28
		::System::UInt32 sceneID_; // 0x30

		::System::Void _ctor(::Proto::AllSceneTerrainData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSceneTerrainData*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_SceneID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AllSceneTerrainData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllSceneTerrainData*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AllSceneTerrainData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSceneTerrainData*&))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AllSceneTerrainData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSceneTerrainData*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AllSceneTerrainData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSceneTerrainData*))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_GET_SCENEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::AllSceneTerrainData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllSceneTerrainData*&))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::AllSceneTerrainData* CreateInstance()
		{
			return ((::Proto::AllSceneTerrainData*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::TerrainGridData*>* get_Terrains()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::TerrainGridData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_GET_TERRAINS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::AllSceneTerrainData* Clone()
		{
			return ((::Proto::AllSceneTerrainData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::TerrainPointData*>* get_Points()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::TerrainPointData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_GET_POINTS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSCENETERRAINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
