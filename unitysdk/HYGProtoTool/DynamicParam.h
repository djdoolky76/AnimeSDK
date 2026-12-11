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

#define HYGPROTOTOOL_DYNAMICPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E1B490)
#define HYGPROTOTOOL_DYNAMICPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E1B550)
#define HYGPROTOTOOL_DYNAMICPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E1C6C0)
#define HYGPROTOTOOL_DYNAMICPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x6E1C120)
#define HYGPROTOTOOL_DYNAMICPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E1BB30)
#define HYGPROTOTOOL_DYNAMICPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E1C800)
#define HYGPROTOTOOL_DYNAMICPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E1CAF0)
#define HYGPROTOTOOL_DYNAMICPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E1B990)
#define HYGPROTOTOOL_DYNAMICPARAM_GET_MAXX_OFFSET UNITYSDK_OFFSET(0x6E1BAB0)
#define HYGPROTOTOOL_DYNAMICPARAM_GET_MAXY_OFFSET UNITYSDK_OFFSET(0x6E1B540)
#define HYGPROTOTOOL_DYNAMICPARAM_GET_MINX_OFFSET UNITYSDK_OFFSET(0x6E1B8A0)
#define HYGPROTOTOOL_DYNAMICPARAM_GET_MINY_OFFSET UNITYSDK_OFFSET(0x6E1BB20)
#define HYGPROTOTOOL_DYNAMICPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E1B2D0)
#define HYGPROTOTOOL_DYNAMICPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E1C4F0)
#define HYGPROTOTOOL_DYNAMICPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E1B1F0)
#define HYGPROTOTOOL_DYNAMICPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E1C260)
#define HYGPROTOTOOL_DYNAMICPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E1BC60)
#define HYGPROTOTOOL_DYNAMICPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E1C3A0)
#define HYGPROTOTOOL_DYNAMICPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E1BD40)
#define HYGPROTOTOOL_DYNAMICPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E1CA00)
#define HYGPROTOTOOL_DYNAMICPARAM_SET_MAXX_OFFSET UNITYSDK_OFFSET(0x6E1C380)
#define HYGPROTOTOOL_DYNAMICPARAM_SET_MAXY_OFFSET UNITYSDK_OFFSET(0x6E1C390)
#define HYGPROTOTOOL_DYNAMICPARAM_SET_MINX_OFFSET UNITYSDK_OFFSET(0x6E1CAE0)
#define HYGPROTOTOOL_DYNAMICPARAM_SET_MINY_OFFSET UNITYSDK_OFFSET(0x6E1B980)
#define HYGPROTOTOOL_DYNAMICPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E1B7D0)
#define HYGPROTOTOOL_DYNAMICPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E1B310)
#define HYGPROTOTOOL_DYNAMICPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E1B8B0)
#define HYGPROTOTOOL_DYNAMICPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E1BAC0)
#define HYGPROTOTOOL_DYNAMICPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x6E1B880)
#define HYGPROTOTOOL_DYNAMICPARAM___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E1CB00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DynamicParam_TypeDefinitionIndex = 34703;

	class DynamicParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DynamicParam_TypeDefinitionIndex)->GetStaticField(0x17370, 2);
		}
		::System::UInt32 maxY_; // 0x20
		::System::UInt32 minY_; // 0x24
		::System::UInt32 minX_; // 0x28
		::System::UInt32 maxX_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::DynamicParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DynamicParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::DynamicParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DynamicParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_MaxY()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_GET_MAXY_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_MinX()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_GET_MINX_OFFSET))(this);
		}

		::System::Void set_MinY(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_SET_MINY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_MaxX()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_GET_MAXX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_MinY()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_GET_MINY_OFFSET))(this);
		}

		static ::HYGProtoTool::DynamicParam* CreateInstance()
		{
			return ((::HYGProtoTool::DynamicParam*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DynamicParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DynamicParam*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::DynamicParam* Clone()
		{
			return ((::HYGProtoTool::DynamicParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_CLONE_OFFSET))(this);
		}

		::System::Void set_MaxX(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_SET_MAXX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxY(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_SET_MAXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::DynamicParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DynamicParam*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MinX(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_SET_MINX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DynamicParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DynamicParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::DynamicParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DynamicParam*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICPARAM___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
