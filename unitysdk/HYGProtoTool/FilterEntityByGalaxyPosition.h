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
namespace Proto { class SquareArea; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x715E380)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x715E590)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x715D880)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_CLONE_OFFSET UNITYSDK_OFFSET(0x715DE00)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x715E880)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x715D5D0)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x715DA30)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715DD40)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_GET_GALAXYLOCATEDINSQUAREMAP_OFFSET UNITYSDK_OFFSET(0x715DB60)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x715E1D0)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x715E6B0)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x715E020)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x715DEF0)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x715E9D0)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x715E430)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x715DB70)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715DC90)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x715E120)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x715E200)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x715EAB0)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x715DAB0)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x715DA40)
#define HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x715E010)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterEntityByGalaxyPosition_TypeDefinitionIndex = 36119;

	class FilterEntityByGalaxyPosition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_galaxyLocatedInSquareMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterEntityByGalaxyPosition_TypeDefinitionIndex)->GetStaticField(0x10E70, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterEntityByGalaxyPosition_TypeDefinitionIndex)->GetStaticField(0x10E78, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::SquareArea*>* galaxyLocatedInSquareMap_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterEntityByGalaxyPosition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGalaxyPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterEntityByGalaxyPosition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGalaxyPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterEntityByGalaxyPosition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterEntityByGalaxyPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::SquareArea*>* get_GalaxyLocatedInSquareMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::SquareArea*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_GET_GALAXYLOCATEDINSQUAREMAP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::FilterEntityByGalaxyPosition* Clone()
		{
			return ((::HYGProtoTool::FilterEntityByGalaxyPosition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::FilterEntityByGalaxyPosition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGalaxyPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::FilterEntityByGalaxyPosition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGalaxyPosition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::FilterEntityByGalaxyPosition* CreateInstance()
		{
			return ((::HYGProtoTool::FilterEntityByGalaxyPosition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterEntityByGalaxyPosition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterEntityByGalaxyPosition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGALAXYPOSITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
