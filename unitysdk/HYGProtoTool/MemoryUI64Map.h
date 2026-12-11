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

#define HYGPROTOTOOL_MEMORYUI64MAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8184870)
#define HYGPROTOTOOL_MEMORYUI64MAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8184DE0)
#define HYGPROTOTOOL_MEMORYUI64MAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x81840E0)
#define HYGPROTOTOOL_MEMORYUI64MAP_CLONE_OFFSET UNITYSDK_OFFSET(0x8184470)
#define HYGPROTOTOOL_MEMORYUI64MAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8184A10)
#define HYGPROTOTOOL_MEMORYUI64MAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8183E20)
#define HYGPROTOTOOL_MEMORYUI64MAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8183AE0)
#define HYGPROTOTOOL_MEMORYUI64MAP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x8183BD0)
#define HYGPROTOTOOL_MEMORYUI64MAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8183BE0)
#define HYGPROTOTOOL_MEMORYUI64MAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81849D0)
#define HYGPROTOTOOL_MEMORYUI64MAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8184EF0)
#define HYGPROTOTOOL_MEMORYUI64MAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81846A0)
#define HYGPROTOTOOL_MEMORYUI64MAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8183D00)
#define HYGPROTOTOOL_MEMORYUI64MAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8183AF0)
#define HYGPROTOTOOL_MEMORYUI64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8184220)
#define HYGPROTOTOOL_MEMORYUI64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8184580)
#define HYGPROTOTOOL_MEMORYUI64MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8184D00)
#define HYGPROTOTOOL_MEMORYUI64MAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8184920)
#define HYGPROTOTOOL_MEMORYUI64MAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8184B80)
#define HYGPROTOTOOL_MEMORYUI64MAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8184FC0)
#define HYGPROTOTOOL_MEMORYUI64MAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8184410)
#define HYGPROTOTOOL_MEMORYUI64MAP__CTOR_OFFSET UNITYSDK_OFFSET(0x8184380)
#define HYGPROTOTOOL_MEMORYUI64MAP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8184EE0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryUI64Map_TypeDefinitionIndex = 27986;

	class MemoryUI64Map : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryUI64Map_TypeDefinitionIndex)->GetStaticField(0x1C420, 2);
		}
		static ::System::Object** StaticGet__map_data_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryUI64Map_TypeDefinitionIndex)->GetStaticField(0x1C428, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::Int64>* data_; // 0x20

		::System::Void _ctor(::HYGProtoTool::MemoryUI64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUI64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryUI64Map* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryUI64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryUI64Map*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryUI64Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::Int64>* get_Data()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_GET_DATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::MemoryUI64Map*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUI64Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::MemoryUI64Map* Clone()
		{
			return ((::HYGProtoTool::MemoryUI64Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryUI64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUI64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::MemoryUI64Map* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryUI64Map*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryUI64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUI64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
