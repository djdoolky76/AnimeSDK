#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class EntityFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_FILTERBYPLANEENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BE5220)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BE5CE0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BE5680)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BCD0D0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BCC9B0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BE55A0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BE5840)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BE5B30)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BE5C00)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_GET_PLANEENTITYFILTERLIST_OFFSET UNITYSDK_OFFSET(0x6BE5090)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BCCAD0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BE53D0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BE5850)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BE52D0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BE5DB0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BE5F00)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BE5A80)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_SET_PLANEENTITYFILTERLIST_OFFSET UNITYSDK_OFFSET(0x6BE5BF0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BE5C30)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BE50A0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BE5970)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BE5A10)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BE53B0)
#define HYGPROTOTOOL_FILTERBYPLANEENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BE5A70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByPlaneEntity_TypeDefinitionIndex = 33630;

	class FilterByPlaneEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterByPlaneEntity_TypeDefinitionIndex)->GetStaticField(0x10E00, 2);
		}
		::HYGProtoTool::EntityFilterList* planeEntityFilterList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterByPlaneEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByPlaneEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::EntityFilterList* get_PlaneEntityFilterList()
		{
			return ((::HYGProtoTool::EntityFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_GET_PLANEENTITYFILTERLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::FilterByPlaneEntity* CreateInstance()
		{
			return ((::HYGProtoTool::FilterByPlaneEntity*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterByPlaneEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByPlaneEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterByPlaneEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterByPlaneEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::FilterByPlaneEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByPlaneEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterByPlaneEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByPlaneEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::FilterByPlaneEntity* Clone()
		{
			return ((::HYGProtoTool::FilterByPlaneEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PlaneEntityFilterList(::HYGProtoTool::EntityFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_SET_PLANEENTITYFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterByPlaneEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterByPlaneEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYPLANEENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
