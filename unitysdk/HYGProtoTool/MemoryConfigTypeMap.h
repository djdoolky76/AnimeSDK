#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/MemoryValueType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61F9B90)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61FA760)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x61FA170)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_CLONE_OFFSET UNITYSDK_OFFSET(0x61F9770)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61F9C40)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61F9F80)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x61FA560)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61FAAE0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_GET_KEYTYPE_OFFSET UNITYSDK_OFFSET(0x61FA580)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61F9F40)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x61F9F30)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61FA390)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61F9E70)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61F98A0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61F9D70)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61FABF0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61FA590)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61FAA00)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_SET_KEYTYPE_OFFSET UNITYSDK_OFFSET(0x61FA380)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_SET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x61F9760)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61FA950)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x61F9A10)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x61FA2B0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61F99C0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x61F9E50)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61FA570)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryConfigTypeMap_TypeDefinitionIndex = 26030;

	class MemoryConfigTypeMap : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryConfigTypeMap_TypeDefinitionIndex)->GetStaticField(0x10FF0, 2);
		}
		::HYGProtoTool::MemoryValueType valueType_; // 0x20
		::HYGProtoTool::MemoryValueType keyType_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::MemoryConfigTypeMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigTypeMap*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ValueType(::HYGProtoTool::MemoryValueType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValueType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_SET_VALUETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::MemoryConfigTypeMap* Clone()
		{
			return ((::HYGProtoTool::MemoryConfigTypeMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::MemoryConfigTypeMap* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryConfigTypeMap*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::MemoryConfigTypeMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigTypeMap*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::MemoryValueType get_ValueType()
		{
			return ((::HYGProtoTool::MemoryValueType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_GET_VALUETYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryConfigTypeMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigTypeMap*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryConfigTypeMap*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigTypeMap*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_KeyType(::HYGProtoTool::MemoryValueType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValueType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_SET_KEYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryConfigTypeMap* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryConfigTypeMap*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::MemoryValueType get_KeyType()
		{
			return ((::HYGProtoTool::MemoryValueType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_GET_KEYTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryConfigTypeMap*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryConfigTypeMap*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
