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
namespace Proto { class posData; }
namespace System { class String; }

#define PROTO_SCENEMAPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6694500)
#define PROTO_SCENEMAPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6694B00)
#define PROTO_SCENEMAPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6694790)
#define PROTO_SCENEMAPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6694FB0)
#define PROTO_SCENEMAPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6694930)
#define PROTO_SCENEMAPDATA_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x6694AE0)
#define PROTO_SCENEMAPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6694210)
#define PROTO_SCENEMAPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6694510)
#define PROTO_SCENEMAPDATA_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6693870)
#define PROTO_SCENEMAPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6693620)
#define PROTO_SCENEMAPDATA_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x66946A0)
#define PROTO_SCENEMAPDATA_GET_MAPID_OFFSET UNITYSDK_OFFSET(0x6695040)
#define PROTO_SCENEMAPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66933E0)
#define PROTO_SCENEMAPDATA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x6694F80)
#define PROTO_SCENEMAPDATA_GET_VIEWMAXX_OFFSET UNITYSDK_OFFSET(0x6694F90)
#define PROTO_SCENEMAPDATA_GET_VIEWMAXZ_OFFSET UNITYSDK_OFFSET(0x6693610)
#define PROTO_SCENEMAPDATA_GET_VIEWMINX_OFFSET UNITYSDK_OFFSET(0x6693AC0)
#define PROTO_SCENEMAPDATA_GET_VIEWMINZ_OFFSET UNITYSDK_OFFSET(0x6694AD0)
#define PROTO_SCENEMAPDATA_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x6694AF0)
#define PROTO_SCENEMAPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66946B0)
#define PROTO_SCENEMAPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6693740)
#define PROTO_SCENEMAPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66941A0)
#define PROTO_SCENEMAPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6694650)
#define PROTO_SCENEMAPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6693460)
#define PROTO_SCENEMAPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6693AE0)
#define PROTO_SCENEMAPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66944C0)
#define PROTO_SCENEMAPDATA_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x6695060)
#define PROTO_SCENEMAPDATA_SET_MAPID_OFFSET UNITYSDK_OFFSET(0x6694780)
#define PROTO_SCENEMAPDATA_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x6694920)
#define PROTO_SCENEMAPDATA_SET_VIEWMAXX_OFFSET UNITYSDK_OFFSET(0x6694FA0)
#define PROTO_SCENEMAPDATA_SET_VIEWMAXZ_OFFSET UNITYSDK_OFFSET(0x6693420)
#define PROTO_SCENEMAPDATA_SET_VIEWMINX_OFFSET UNITYSDK_OFFSET(0x6695050)
#define PROTO_SCENEMAPDATA_SET_VIEWMINZ_OFFSET UNITYSDK_OFFSET(0x6694AC0)
#define PROTO_SCENEMAPDATA_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x6693AD0)
#define PROTO_SCENEMAPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6693430)
#define PROTO_SCENEMAPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x66948F0)
#define PROTO_SCENEMAPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6694520)
#define PROTO_SCENEMAPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66939F0)
#define PROTO_SCENEMAPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6693880)

namespace Proto
{
	inline static constexpr unsigned int SceneMapData_TypeDefinitionIndex = 30951;

	class SceneMapData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::posData*>** StaticGet__repeated_data_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::posData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneMapData_TypeDefinitionIndex)->GetStaticField(0x16248, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneMapData_TypeDefinitionIndex)->GetStaticField(0x16250, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::posData*>* data_; // 0x20
		::System::UInt32 viewMinX_; // 0x28
		::System::UInt32 viewMinZ_; // 0x2C
		::System::UInt32 height_; // 0x30
		::System::UInt32 viewMaxZ_; // 0x34
		::System::UInt32 viewMaxX_; // 0x38
		::System::UInt32 version_; // 0x3C
		::System::UInt32 mapID_; // 0x40
		::System::UInt32 width_; // 0x44

		::System::Void _ctor(::Proto::SceneMapData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneMapData*))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_ViewMaxZ(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_SET_VIEWMAXZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ViewMaxZ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_VIEWMAXZ_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::posData*>* get_Data()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::posData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_DATA_OFFSET))(this);
		}

		::System::UInt32 get_ViewMinX()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_VIEWMINX_OFFSET))(this);
		}

		::System::Void set_Width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneMapData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneMapData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneMapData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneMapData*))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneMapData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneMapData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_HEIGHT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneMapData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneMapData*))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MapID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_SET_MAPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SceneMapData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneMapData*))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Version(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SceneMapData* CreateInstance()
		{
			return ((::Proto::SceneMapData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ViewMinZ(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_SET_VIEWMINZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ViewMinZ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_VIEWMINZ_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::UInt32 get_Width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_WIDTH_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_VERSION_OFFSET))(this);
		}

		::System::UInt32 get_ViewMaxX()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_VIEWMAXX_OFFSET))(this);
		}

		::System::Void set_ViewMaxX(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_SET_VIEWMAXX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneMapData* Clone()
		{
			return ((::Proto::SceneMapData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_MapID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_GET_MAPID_OFFSET))(this);
		}

		::System::Void set_ViewMinX(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_SET_VIEWMINX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEMAPDATA_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
