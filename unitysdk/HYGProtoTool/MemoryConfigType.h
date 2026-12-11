#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/MemoryConfigType_DetailOneofCase.h"
#include "unitysdk/HYGProtoTool/MemoryValueType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class MemoryConfigTypeMap; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_MEMORYCONFIGTYPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x665F310)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66609F0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x665FD10)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x665F620)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_CLONE_OFFSET UNITYSDK_OFFSET(0x665ED30)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x665F870)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x665FA80)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66609E0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x6660D90)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x665FBD0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6660F70)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_LIST_OFFSET UNITYSDK_OFFSET(0x665F4D0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_MAP_OFFSET UNITYSDK_OFFSET(0x665F810)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x665F3E0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_PRIMITIVE_OFFSET UNITYSDK_OFFSET(0x6660480)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_QUEUE_OFFSET UNITYSDK_OFFSET(0x6660560)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6660DA0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6660640)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x665EE40)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x665F9A0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x665FDC0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6660190)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6660F80)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x665F5B0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_LIST_OFFSET UNITYSDK_OFFSET(0x665F5C0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_MAP_OFFSET UNITYSDK_OFFSET(0x665FCF0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_PRIMITIVE_OFFSET UNITYSDK_OFFSET(0x665F130)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_QUEUE_OFFSET UNITYSDK_OFFSET(0x6660970)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x665F420)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x665F190)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x66600C0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x665EF60)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x665F3C0)
#define HYGPROTOTOOL_MEMORYCONFIGTYPE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66609D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryConfigType_TypeDefinitionIndex = 30876;

	class MemoryConfigType : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryConfigType_TypeDefinitionIndex)->GetStaticField(0x15EC8, 2);
		}
		::System::Object* detail_; // 0x20
		::System::UInt32 capacity_; // 0x28
		::HYGProtoTool::MemoryConfigType_DetailOneofCase detailCase_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::MemoryConfigType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::MemoryConfigType* Clone()
		{
			return ((::HYGProtoTool::MemoryConfigType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_CLONE_OFFSET))(this);
		}

		::System::Void set_Primitive(::HYGProtoTool::MemoryValueType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValueType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_PRIMITIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::MemoryValueType get_List()
		{
			return ((::HYGProtoTool::MemoryValueType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_LIST_OFFSET))(this);
		}

		::System::Void set_Capacity(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_CAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_List(::HYGProtoTool::MemoryValueType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValueType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_LIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::MemoryConfigTypeMap* get_Map()
		{
			return ((::HYGProtoTool::MemoryConfigTypeMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_MAP_OFFSET))(this);
		}

		static ::HYGProtoTool::MemoryConfigType* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryConfigType*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::MemoryConfigType*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Map(::HYGProtoTool::MemoryConfigTypeMap* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigTypeMap*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_MAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryConfigType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_CLEARDETAIL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryConfigType*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryConfigType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::MemoryValueType get_Primitive()
		{
			return ((::HYGProtoTool::MemoryValueType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_PRIMITIVE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::MemoryConfigType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryConfigType* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryConfigType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Capacity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_CAPACITY_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Queue(::HYGProtoTool::MemoryValueType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryValueType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_SET_QUEUE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::MemoryValueType get_Queue()
		{
			return ((::HYGProtoTool::MemoryValueType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_QUEUE_OFFSET))(this);
		}

		::HYGProtoTool::MemoryConfigType_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::MemoryConfigType_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_GET_DETAILCASE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
