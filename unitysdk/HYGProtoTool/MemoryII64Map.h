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

#define HYGPROTOTOOL_MEMORYII64MAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64DAD10)
#define HYGPROTOTOOL_MEMORYII64MAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64DA310)
#define HYGPROTOTOOL_MEMORYII64MAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64DA1D0)
#define HYGPROTOTOOL_MEMORYII64MAP_CLONE_OFFSET UNITYSDK_OFFSET(0x64DB110)
#define HYGPROTOTOOL_MEMORYII64MAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64DB220)
#define HYGPROTOTOOL_MEMORYII64MAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64DA690)
#define HYGPROTOTOOL_MEMORYII64MAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64DAFF0)
#define HYGPROTOTOOL_MEMORYII64MAP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x64DB390)
#define HYGPROTOTOOL_MEMORYII64MAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D9EA0)
#define HYGPROTOTOOL_MEMORYII64MAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64DB0D0)
#define HYGPROTOTOOL_MEMORYII64MAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64DB000)
#define HYGPROTOTOOL_MEMORYII64MAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64DA410)
#define HYGPROTOTOOL_MEMORYII64MAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64DADC0)
#define HYGPROTOTOOL_MEMORYII64MAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64DA950)
#define HYGPROTOTOOL_MEMORYII64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64DAA30)
#define HYGPROTOTOOL_MEMORYII64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64DA0B0)
#define HYGPROTOTOOL_MEMORYII64MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D9DC0)
#define HYGPROTOTOOL_MEMORYII64MAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64DA5E0)
#define HYGPROTOTOOL_MEMORYII64MAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64DAB90)
#define HYGPROTOTOOL_MEMORYII64MAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64DAEE0)
#define HYGPROTOTOOL_MEMORYII64MAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64DA050)
#define HYGPROTOTOOL_MEMORYII64MAP__CTOR_OFFSET UNITYSDK_OFFSET(0x64D9FC0)
#define HYGPROTOTOOL_MEMORYII64MAP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64D9DB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryII64Map_TypeDefinitionIndex = 29901;

	class MemoryII64Map : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_data_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryII64Map_TypeDefinitionIndex)->GetStaticField(0x143D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryII64Map_TypeDefinitionIndex)->GetStaticField(0x143E0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::Int64, ::System::Int64>* data_; // 0x20

		::System::Void _ctor(::HYGProtoTool::MemoryII64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryII64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP__CTOR_1_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryII64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryII64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryII64Map*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryII64Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryII64Map*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryII64Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryII64Map* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryII64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryII64Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryII64Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::MemoryII64Map* Clone()
		{
			return ((::HYGProtoTool::MemoryII64Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::MemoryII64Map* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryII64Map*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::Int64, ::System::Int64>* get_Data()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::Int64, ::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP_GET_DATA_OFFSET))(this);
		}
	};
}
