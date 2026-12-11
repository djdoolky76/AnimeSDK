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

#define PROTO_TRANSPORTPOINTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70D2DC0)
#define PROTO_TRANSPORTPOINTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70D25F0)
#define PROTO_TRANSPORTPOINTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x70D2510)
#define PROTO_TRANSPORTPOINTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x70D2BA0)
#define PROTO_TRANSPORTPOINTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70D3290)
#define PROTO_TRANSPORTPOINTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70D2AE0)
#define PROTO_TRANSPORTPOINTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x70D2DF0)
#define PROTO_TRANSPORTPOINTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70D2850)
#define PROTO_TRANSPORTPOINTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70D2D40)
#define PROTO_TRANSPORTPOINTDATA_GET_POINTGUID_OFFSET UNITYSDK_OFFSET(0x70D2D80)
#define PROTO_TRANSPORTPOINTDATA_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x70D3340)
#define PROTO_TRANSPORTPOINTDATA_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x70D2960)
#define PROTO_TRANSPORTPOINTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70D3080)
#define PROTO_TRANSPORTPOINTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70D2CE0)
#define PROTO_TRANSPORTPOINTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70D29C0)
#define PROTO_TRANSPORTPOINTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70D25A0)
#define PROTO_TRANSPORTPOINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70D2C40)
#define PROTO_TRANSPORTPOINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70D2E00)
#define PROTO_TRANSPORTPOINTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70D2810)
#define PROTO_TRANSPORTPOINTDATA_SET_POINTGUID_OFFSET UNITYSDK_OFFSET(0x70D2DE0)
#define PROTO_TRANSPORTPOINTDATA_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x70D31B0)
#define PROTO_TRANSPORTPOINTDATA_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x70D2DD0)
#define PROTO_TRANSPORTPOINTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70D2D10)
#define PROTO_TRANSPORTPOINTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x70D2D90)
#define PROTO_TRANSPORTPOINTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x70D31C0)
#define PROTO_TRANSPORTPOINTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70D2970)
#define PROTO_TRANSPORTPOINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x70D24F0)

namespace Proto
{
	inline static constexpr unsigned int TransportPointData_TypeDefinitionIndex = 35788;

	class TransportPointData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TransportPointData_TypeDefinitionIndex)->GetStaticField(0x1A548, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 pointGuid_; // 0x28
		::System::UInt64 sceneInstanceId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TransportPointData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransportPointData*))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::TransportPointData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TransportPointData*&))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TransportPointData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransportPointData*&))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TransportPointData* Clone()
		{
			return ((::Proto::TransportPointData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TransportPointData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransportPointData*))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::TransportPointData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransportPointData*))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_PointGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_GET_POINTGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PointGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_SET_POINTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TransportPointData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TransportPointData*))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TransportPointData* CreateInstance()
		{
			return ((::Proto::TransportPointData*(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_GET_SCENEID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRANSPORTPOINTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
