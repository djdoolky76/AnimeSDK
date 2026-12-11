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
namespace HYGProtoTool { class UintList; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_FILTERITEMBYTYPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DF79C0)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DF8510)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DF8180)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_CLONE_OFFSET UNITYSDK_OFFSET(0x6DF7A70)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DF8BA0)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DF8310)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DF8B80)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DF8800)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DF8B50)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_GET_TYPESUBTYPELISTMAP_OFFSET UNITYSDK_OFFSET(0x6DF8300)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DF8080)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DF7D30)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DF7B60)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DF89E0)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DF8DA0)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DF8630)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DF8750)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DF8AA0)
#define HYGPROTOTOOL_FILTERITEMBYTYPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DF7F00)
#define HYGPROTOTOOL_FILTERITEMBYTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DF88C0)
#define HYGPROTOTOOL_FILTERITEMBYTYPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DF7C50)
#define HYGPROTOTOOL_FILTERITEMBYTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x6DF7CE0)
#define HYGPROTOTOOL_FILTERITEMBYTYPE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DF8B90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByType_TypeDefinitionIndex = 34625;

	class FilterItemByType : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_typeSubTypeListMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByType_TypeDefinitionIndex)->GetStaticField(0x10F08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByType_TypeDefinitionIndex)->GetStaticField(0x10F10, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::UintList*>* typeSubTypeListMap_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterItemByType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterItemByType* Clone()
		{
			return ((::HYGProtoTool::FilterItemByType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterItemByType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::UintList*>* get_TypeSubTypeListMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::HYGProtoTool::UintList*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_GET_TYPESUBTYPELISTMAP_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterItemByType*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterItemByType* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterItemByType*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterItemByType*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::FilterItemByType* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterItemByType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterItemByType* CreateInstance()
		{
			return ((::HYGProtoTool::FilterItemByType*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYTYPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
