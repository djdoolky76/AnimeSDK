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
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_MEMORYIU64MAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DBA550)
#define HYGPROTOTOOL_MEMORYIU64MAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DB9F60)
#define HYGPROTOTOOL_MEMORYIU64MAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DBAC00)
#define HYGPROTOTOOL_MEMORYIU64MAP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DBA600)
#define HYGPROTOTOOL_MEMORYIU64MAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DB9CD0)
#define HYGPROTOTOOL_MEMORYIU64MAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DBA940)
#define HYGPROTOTOOL_MEMORYIU64MAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DBAFA0)
#define HYGPROTOTOOL_MEMORYIU64MAP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7DBB060)
#define HYGPROTOTOOL_MEMORYIU64MAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DBA140)
#define HYGPROTOTOOL_MEMORYIU64MAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DB9F20)
#define HYGPROTOTOOL_MEMORYIU64MAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DBAED0)
#define HYGPROTOTOOL_MEMORYIU64MAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DBA260)
#define HYGPROTOTOOL_MEMORYIU64MAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DBA710)
#define HYGPROTOTOOL_MEMORYIU64MAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DB9E40)
#define HYGPROTOTOOL_MEMORYIU64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DB9A80)
#define HYGPROTOTOOL_MEMORYIU64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DBA430)
#define HYGPROTOTOOL_MEMORYIU64MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DBA060)
#define HYGPROTOTOOL_MEMORYIU64MAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DBAFB0)
#define HYGPROTOTOOL_MEMORYIU64MAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DBAD40)
#define HYGPROTOTOOL_MEMORYIU64MAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DBA830)
#define HYGPROTOTOOL_MEMORYIU64MAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DB9C70)
#define HYGPROTOTOOL_MEMORYIU64MAP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DB9BE0)
#define HYGPROTOTOOL_MEMORYIU64MAP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DBAEC0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryIU64Map_TypeDefinitionIndex = 39257;

	class MemoryIU64Map : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryIU64Map_TypeDefinitionIndex)->GetStaticField(0x1C400, 2);
		}
		static ::System::Object** StaticGet__map_data_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryIU64Map_TypeDefinitionIndex)->GetStaticField(0x1C408, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::Int64, ::System::UInt64>* data_; // 0x20

		::System::Void _ctor(::HYGProtoTool::MemoryIU64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryIU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::MemoryIU64Map* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryIU64Map*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::MemoryIU64Map* Clone()
		{
			return ((::HYGProtoTool::MemoryIU64Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryIU64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryIU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryIU64Map*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryIU64Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryIU64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryIU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryIU64Map* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryIU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::MapField_2<::System::Int64, ::System::UInt64>* get_Data()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::Int64, ::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_GET_DATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryIU64Map*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryIU64Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
