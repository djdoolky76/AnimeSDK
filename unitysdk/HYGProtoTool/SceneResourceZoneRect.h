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

#define HYGPROTOTOOL_SCENERESOURCEZONERECT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62CD750)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62CD0F0)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_CLEAR_OFFSET UNITYSDK_OFFSET(0x62CCF50)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_CLONE_OFFSET UNITYSDK_OFFSET(0x62CD470)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62CCB40)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62CCD50)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x62CCB10)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62CC540)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_MAXX_OFFSET UNITYSDK_OFFSET(0x62CD0E0)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_MAXY_OFFSET UNITYSDK_OFFSET(0x62CD740)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_MINX_OFFSET UNITYSDK_OFFSET(0x62CC280)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_MINY_OFFSET UNITYSDK_OFFSET(0x62CD950)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62CD0A0)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62CD370)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62CC290)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62CD5B0)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62CCC70)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62CD800)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62CC730)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62CC460)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_SET_MAXX_OFFSET UNITYSDK_OFFSET(0x62CD460)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_SET_MAXY_OFFSET UNITYSDK_OFFSET(0x62CD730)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_SET_MINX_OFFSET UNITYSDK_OFFSET(0x62CD450)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_SET_MINY_OFFSET UNITYSDK_OFFSET(0x62CD090)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62CDAE0)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT_WRITETO_OFFSET UNITYSDK_OFFSET(0x62CD960)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT__CCTOR_OFFSET UNITYSDK_OFFSET(0x62CC660)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62CD6D0)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT__CTOR_OFFSET UNITYSDK_OFFSET(0x62CCB20)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62CC270)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneResourceZoneRect_TypeDefinitionIndex = 26477;

	class SceneResourceZoneRect : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneResourceZoneRect_TypeDefinitionIndex)->GetStaticField(0x11168, 2);
		}
		::System::UInt32 minY_; // 0x20
		::System::UInt32 maxX_; // 0x24
		::System::UInt32 minX_; // 0x28
		::System::UInt32 maxY_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneResourceZoneRect* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneRect*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_MinX()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_MINX_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneResourceZoneRect* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneRect*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::SceneResourceZoneRect* CreateInstance()
		{
			return ((::HYGProtoTool::SceneResourceZoneRect*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneResourceZoneRect* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneRect*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MinY(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_SET_MINY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneResourceZoneRect*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneResourceZoneRect*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_MaxX()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_MAXX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SceneResourceZoneRect* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneRect*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MinX(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_SET_MINX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxX(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_SET_MAXX_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SceneResourceZoneRect* Clone()
		{
			return ((::HYGProtoTool::SceneResourceZoneRect*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_CLONE_OFFSET))(this);
		}

		::System::Void set_MaxY(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_SET_MAXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MaxY()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_MAXY_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::SceneResourceZoneRect*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneRect*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MinY()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_GET_MINY_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT_TOSTRING_OFFSET))(this);
		}
	};
}
