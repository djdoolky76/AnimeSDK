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

#define HYGPROTOTOOL_MEMORYUU64MAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CFB760)
#define HYGPROTOTOOL_MEMORYUU64MAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CFB520)
#define HYGPROTOTOOL_MEMORYUU64MAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CFB620)
#define HYGPROTOTOOL_MEMORYUU64MAP_CLONE_OFFSET UNITYSDK_OFFSET(0x6CFB810)
#define HYGPROTOTOOL_MEMORYUU64MAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CFAD50)
#define HYGPROTOTOOL_MEMORYUU64MAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CFB260)
#define HYGPROTOTOOL_MEMORYUU64MAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CFAB40)
#define HYGPROTOTOOL_MEMORYUU64MAP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6CFB920)
#define HYGPROTOTOOL_MEMORYUU64MAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CFAC30)
#define HYGPROTOTOOL_MEMORYUU64MAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CFB100)
#define HYGPROTOTOOL_MEMORYUU64MAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CFB930)
#define HYGPROTOTOOL_MEMORYUU64MAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CFB030)
#define HYGPROTOTOOL_MEMORYUU64MAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CFB140)
#define HYGPROTOTOOL_MEMORYUU64MAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CFA950)
#define HYGPROTOTOOL_MEMORYUU64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CFAEC0)
#define HYGPROTOTOOL_MEMORYUU64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CFA830)
#define HYGPROTOTOOL_MEMORYUU64MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CFAB50)
#define HYGPROTOTOOL_MEMORYUU64MAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CFBC80)
#define HYGPROTOTOOL_MEMORYUU64MAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CFBB00)
#define HYGPROTOTOOL_MEMORYUU64MAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CFAA30)
#define HYGPROTOTOOL_MEMORYUU64MAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CFA7D0)
#define HYGPROTOTOOL_MEMORYUU64MAP__CTOR_OFFSET UNITYSDK_OFFSET(0x6CFA740)
#define HYGPROTOTOOL_MEMORYUU64MAP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CFB020)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryUU64Map_TypeDefinitionIndex = 34312;

	class MemoryUU64Map : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryUU64Map_TypeDefinitionIndex)->GetStaticField(0x1A6B0, 2);
		}
		static ::System::Object** StaticGet__map_data_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryUU64Map_TypeDefinitionIndex)->GetStaticField(0x1A6B8, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt64>* data_; // 0x20

		::System::Void _ctor(::HYGProtoTool::MemoryUU64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryUU64Map*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryUU64Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryUU64Map* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryUU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::MemoryUU64Map* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryUU64Map*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::MemoryUU64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::MemoryUU64Map*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUU64Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryUU64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryUU64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::MemoryUU64Map* Clone()
		{
			return ((::HYGProtoTool::MemoryUU64Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt64>* get_Data()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_GET_DATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUU64MAP_TOSTRING_OFFSET))(this);
		}
	};
}
