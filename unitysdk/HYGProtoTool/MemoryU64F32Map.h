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

#define HYGPROTOTOOL_MEMORYU64F32MAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63854B0)
#define HYGPROTOTOOL_MEMORYU64F32MAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63853B0)
#define HYGPROTOTOOL_MEMORYU64F32MAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6386050)
#define HYGPROTOTOOL_MEMORYU64F32MAP_CLONE_OFFSET UNITYSDK_OFFSET(0x6385DC0)
#define HYGPROTOTOOL_MEMORYU64F32MAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6386190)
#define HYGPROTOTOOL_MEMORYU64F32MAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6385A20)
#define HYGPROTOTOOL_MEMORYU64F32MAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x63852B0)
#define HYGPROTOTOOL_MEMORYU64F32MAP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x63863E0)
#define HYGPROTOTOOL_MEMORYU64F32MAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63857E0)
#define HYGPROTOTOOL_MEMORYU64F32MAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6386550)
#define HYGPROTOTOOL_MEMORYU64F32MAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6385CE0)
#define HYGPROTOTOOL_MEMORYU64F32MAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6385610)
#define HYGPROTOTOOL_MEMORYU64F32MAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6385900)
#define HYGPROTOTOOL_MEMORYU64F32MAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6386300)
#define HYGPROTOTOOL_MEMORYU64F32MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63863F0)
#define HYGPROTOTOOL_MEMORYU64F32MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6386590)
#define HYGPROTOTOOL_MEMORYU64F32MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63867C0)
#define HYGPROTOTOOL_MEMORYU64F32MAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6385560)
#define HYGPROTOTOOL_MEMORYU64F32MAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6385ED0)
#define HYGPROTOTOOL_MEMORYU64F32MAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x63866B0)
#define HYGPROTOTOOL_MEMORYU64F32MAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6385350)
#define HYGPROTOTOOL_MEMORYU64F32MAP__CTOR_OFFSET UNITYSDK_OFFSET(0x63852C0)
#define HYGPROTOTOOL_MEMORYU64F32MAP___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6385DB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryU64F32Map_TypeDefinitionIndex = 29227;

	class MemoryU64F32Map : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryU64F32Map_TypeDefinitionIndex)->GetStaticField(0x12BE0, 2);
		}
		static ::System::Object** StaticGet__map_data_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryU64F32Map_TypeDefinitionIndex)->GetStaticField(0x12BE8, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::Single>* data_; // 0x20

		::System::Void _ctor(::HYGProtoTool::MemoryU64F32Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64F32Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryU64F32Map* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryU64F32Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::MemoryU64F32Map*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64F32Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryU64F32Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64F32Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::MemoryU64F32Map* Clone()
		{
			return ((::HYGProtoTool::MemoryU64F32Map*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::MemoryU64F32Map* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryU64F32Map*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::Single>* get_Data()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_GET_DATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryU64F32Map* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryU64F32Map*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryU64F32Map*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryU64F32Map*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYU64F32MAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
