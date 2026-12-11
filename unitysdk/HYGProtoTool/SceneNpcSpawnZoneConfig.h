#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class VectorPlane; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D36B80)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D37230)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D36C30)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6D37B10)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D376A0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D36E20)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D367F0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D368E0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D367B0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_GET_PLANESIZE_OFFSET UNITYSDK_OFFSET(0x6D37470)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_GET_POINTID_OFFSET UNITYSDK_OFFSET(0x6D377D0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D377E0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D37560)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D37CD0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D37480)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D379B0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D37020)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D36800)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_SET_PLANESIZE_OFFSET UNITYSDK_OFFSET(0x6D37DF0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_SET_POINTID_OFFSET UNITYSDK_OFFSET(0x6D37460)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D36F70)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D36A00)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D37390)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D36790)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6D366D0)
#define HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D366C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneNpcSpawnZoneConfig_TypeDefinitionIndex = 34424;

	class SceneNpcSpawnZoneConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneNpcSpawnZoneConfig_TypeDefinitionIndex)->GetStaticField(0x11120, 2);
		}
		::Proto::VectorPlane* planeSize_; // 0x20
		::System::UInt32 pointId_; // 0x28

		::System::Void _ctor(::HYGProtoTool::SceneNpcSpawnZoneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneNpcSpawnZoneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG__CCTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::SceneNpcSpawnZoneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneNpcSpawnZoneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneNpcSpawnZoneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneNpcSpawnZoneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_PointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_SET_POINTID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::VectorPlane* get_PlaneSize()
		{
			return ((::Proto::VectorPlane*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_GET_PLANESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneNpcSpawnZoneConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneNpcSpawnZoneConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneNpcSpawnZoneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneNpcSpawnZoneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::SceneNpcSpawnZoneConfig* CreateInstance()
		{
			return ((::HYGProtoTool::SceneNpcSpawnZoneConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_GET_POINTID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::SceneNpcSpawnZoneConfig* Clone()
		{
			return ((::HYGProtoTool::SceneNpcSpawnZoneConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PlaneSize(::Proto::VectorPlane* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VectorPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_SET_PLANESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::SceneNpcSpawnZoneConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneNpcSpawnZoneConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENENPCSPAWNZONECONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
