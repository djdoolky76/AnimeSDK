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

#define PROTO_TERRAINPOINTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BC9F00)
#define PROTO_TERRAINPOINTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BC9B00)
#define PROTO_TERRAINPOINTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BC95D0)
#define PROTO_TERRAINPOINTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7BC9860)
#define PROTO_TERRAINPOINTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BC9660)
#define PROTO_TERRAINPOINTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BC9780)
#define PROTO_TERRAINPOINTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BC95C0)
#define PROTO_TERRAINPOINTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BC94A0)
#define PROTO_TERRAINPOINTDATA_GET_KINDANDHEIGHT_OFFSET UNITYSDK_OFFSET(0x7BC9850)
#define PROTO_TERRAINPOINTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BC9AC0)
#define PROTO_TERRAINPOINTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BC9F10)
#define PROTO_TERRAINPOINTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BC9CF0)
#define PROTO_TERRAINPOINTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BC9980)
#define PROTO_TERRAINPOINTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BC9710)
#define PROTO_TERRAINPOINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BC9C90)
#define PROTO_TERRAINPOINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BC9B80)
#define PROTO_TERRAINPOINTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BC9F20)
#define PROTO_TERRAINPOINTDATA_SET_KINDANDHEIGHT_OFFSET UNITYSDK_OFFSET(0x7BC9E20)
#define PROTO_TERRAINPOINTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BC9820)
#define PROTO_TERRAINPOINTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BC9F60)
#define PROTO_TERRAINPOINTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BC9E30)
#define PROTO_TERRAINPOINTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BC9A80)
#define PROTO_TERRAINPOINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7BC9760)

namespace Proto
{
	inline static constexpr unsigned int TerrainPointData_TypeDefinitionIndex = 38069;

	class TerrainPointData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TerrainPointData_TypeDefinitionIndex)->GetStaticField(0x1DBF8, 2);
		}
		::System::UInt32 kindAndHeight_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TerrainPointData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TerrainPointData*))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TerrainPointData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TerrainPointData*))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::TerrainPointData* CreateInstance()
		{
			return ((::Proto::TerrainPointData*(*)())((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TerrainPointData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TerrainPointData*))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_KindAndHeight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_GET_KINDANDHEIGHT_OFFSET))(this);
		}

		::Proto::TerrainPointData* Clone()
		{
			return ((::Proto::TerrainPointData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TerrainPointData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TerrainPointData*&))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TerrainPointData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TerrainPointData*&))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_KindAndHeight(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_SET_KINDANDHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TerrainPointData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TerrainPointData*))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TERRAINPOINTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
