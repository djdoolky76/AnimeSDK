#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/SceneFilter_FilterOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class FilterItemByID; }
namespace HYGProtoTool { class FilterStar; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENEFILTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6948DE0)
#define HYGPROTOTOOL_SCENEFILTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x694A0B0)
#define HYGPROTOTOOL_SCENEFILTER_CLEARFILTER_OFFSET UNITYSDK_OFFSET(0x6949540)
#define HYGPROTOTOOL_SCENEFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x6948EB0)
#define HYGPROTOTOOL_SCENEFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0x6948470)
#define HYGPROTOTOOL_SCENEFILTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6949350)
#define HYGPROTOTOOL_SCENEFILTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6948260)
#define HYGPROTOTOOL_SCENEFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6949190)
#define HYGPROTOTOOL_SCENEFILTER_GET_BYID_OFFSET UNITYSDK_OFFSET(0x6948B70)
#define HYGPROTOTOOL_SCENEFILTER_GET_BYNPCID_OFFSET UNITYSDK_OFFSET(0x6948BD0)
#define HYGPROTOTOOL_SCENEFILTER_GET_BYSCENETAG_OFFSET UNITYSDK_OFFSET(0x6948C30)
#define HYGPROTOTOOL_SCENEFILTER_GET_BYSTAR_OFFSET UNITYSDK_OFFSET(0x6948C00)
#define HYGPROTOTOOL_SCENEFILTER_GET_BYTYPE_OFFSET UNITYSDK_OFFSET(0x6948BA0)
#define HYGPROTOTOOL_SCENEFILTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69491A0)
#define HYGPROTOTOOL_SCENEFILTER_GET_FILTERCASE_OFFSET UNITYSDK_OFFSET(0x6949340)
#define HYGPROTOTOOL_SCENEFILTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6949260)
#define HYGPROTOTOOL_SCENEFILTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6949AC0)
#define HYGPROTOTOOL_SCENEFILTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69496A0)
#define HYGPROTOTOOL_SCENEFILTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6948170)
#define HYGPROTOTOOL_SCENEFILTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69490D0)
#define HYGPROTOTOOL_SCENEFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6949C90)
#define HYGPROTOTOOL_SCENEFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6948770)
#define HYGPROTOTOOL_SCENEFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69495F0)
#define HYGPROTOTOOL_SCENEFILTER_SET_BYID_OFFSET UNITYSDK_OFFSET(0x6949060)
#define HYGPROTOTOOL_SCENEFILTER_SET_BYNPCID_OFFSET UNITYSDK_OFFSET(0x6949090)
#define HYGPROTOTOOL_SCENEFILTER_SET_BYSCENETAG_OFFSET UNITYSDK_OFFSET(0x6948E90)
#define HYGPROTOTOOL_SCENEFILTER_SET_BYSTAR_OFFSET UNITYSDK_OFFSET(0x69490B0)
#define HYGPROTOTOOL_SCENEFILTER_SET_BYTYPE_OFFSET UNITYSDK_OFFSET(0x6949070)
#define HYGPROTOTOOL_SCENEFILTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6949290)
#define HYGPROTOTOOL_SCENEFILTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x6948C60)
#define HYGPROTOTOOL_SCENEFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x69486D0)
#define HYGPROTOTOOL_SCENEFILTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6948560)
#define HYGPROTOTOOL_SCENEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x6949520)
#define HYGPROTOTOOL_SCENEFILTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6949AB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneFilter_TypeDefinitionIndex = 32302;

	class SceneFilter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneFilter_TypeDefinitionIndex)->GetStaticField(0x11108, 2);
		}
		::System::Object* filter_; // 0x20
		::HYGProtoTool::SceneFilter_FilterOneofCase filterCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::SceneFilter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::SceneFilter* Clone()
		{
			return ((::HYGProtoTool::SceneFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterItemByID* get_BySceneTag()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_GET_BYSCENETAG_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterItemByID* get_ByType()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_GET_BYTYPE_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByID* get_ById()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_GET_BYID_OFFSET))(this);
		}

		::System::Void set_BySceneTag(::HYGProtoTool::FilterItemByID* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_SET_BYSCENETAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneFilter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneFilter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ById(::HYGProtoTool::FilterItemByID* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_SET_BYID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_GET_PARSER_OFFSET))();
		}

		::System::Void set_ByNpcId(::HYGProtoTool::FilterItemByID* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_SET_BYNPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByStar(::HYGProtoTool::FilterStar* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterStar*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_SET_BYSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::SceneFilter_FilterOneofCase get_FilterCase()
		{
			return ((::HYGProtoTool::SceneFilter_FilterOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_GET_FILTERCASE_OFFSET))(this);
		}

		static ::HYGProtoTool::SceneFilter* CreateInstance()
		{
			return ((::HYGProtoTool::SceneFilter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearFilter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_CLEARFILTER_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::FilterStar* get_ByStar()
		{
			return ((::HYGProtoTool::FilterStar*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_GET_BYSTAR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ByType(::HYGProtoTool::FilterItemByID* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_SET_BYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::FilterItemByID* get_ByNpcId()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_GET_BYNPCID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
