#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SceneFilter; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENEFILTERLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FEBE40)
#define HYGPROTOTOOL_SCENEFILTERLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FEC1A0)
#define HYGPROTOTOOL_SCENEFILTERLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FEB9B0)
#define HYGPROTOTOOL_SCENEFILTERLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x7FEB390)
#define HYGPROTOTOOL_SCENEFILTERLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FEAE80)
#define HYGPROTOTOOL_SCENEFILTERLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FEB570)
#define HYGPROTOTOOL_SCENEFILTERLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FEBEF0)
#define HYGPROTOTOOL_SCENEFILTERLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FEC020)
#define HYGPROTOTOOL_SCENEFILTERLIST_GET_FILTERLIST_OFFSET UNITYSDK_OFFSET(0x7FEC5E0)
#define HYGPROTOTOOL_SCENEFILTERLIST_GET_NEEDINOTHERWORLD_OFFSET UNITYSDK_OFFSET(0x7FEB380)
#define HYGPROTOTOOL_SCENEFILTERLIST_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0x7FEC0E0)
#define HYGPROTOTOOL_SCENEFILTERLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FEBC80)
#define HYGPROTOTOOL_SCENEFILTERLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FEBF00)
#define HYGPROTOTOOL_SCENEFILTERLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FEB7E0)
#define HYGPROTOTOOL_SCENEFILTERLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FEB480)
#define HYGPROTOTOOL_SCENEFILTERLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FEB0F0)
#define HYGPROTOTOOL_SCENEFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FEC5F0)
#define HYGPROTOTOOL_SCENEFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FEC2D0)
#define HYGPROTOTOOL_SCENEFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FEC520)
#define HYGPROTOTOOL_SCENEFILTERLIST_SET_NEEDINOTHERWORLD_OFFSET UNITYSDK_OFFSET(0x7FEC5D0)
#define HYGPROTOTOOL_SCENEFILTERLIST_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0x7FEBCB0)
#define HYGPROTOTOOL_SCENEFILTERLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FEC0F0)
#define HYGPROTOTOOL_SCENEFILTERLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FEBCC0)
#define HYGPROTOTOOL_SCENEFILTERLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FEBB90)
#define HYGPROTOTOOL_SCENEFILTERLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FEB1B0)
#define HYGPROTOTOOL_SCENEFILTERLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x7FEB260)
#define HYGPROTOTOOL_SCENEFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FEC510)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneFilterList_TypeDefinitionIndex = 40277;

	class SceneFilterList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneFilterList_TypeDefinitionIndex)->GetStaticField(0x11110, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneFilter*>** StaticGet__repeated_filterList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneFilter*>**)Il2CppClass::FromTypeDefinitionIndex(SceneFilterList_TypeDefinitionIndex)->GetStaticField(0x11118, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneFilter*>* filterList_; // 0x20
		::System::Boolean onlyInSelfWorld_; // 0x28
		::System::Boolean needInOtherWorld_; // 0x29

		::System::Void _ctor(::HYGProtoTool::SceneFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST__CTOR_1_OFFSET))(this);
		}

		static ::HYGProtoTool::SceneFilterList* CreateInstance()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_NeedInOtherWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_GET_NEEDINOTHERWORLD_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneFilterList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::SceneFilterList* Clone()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SceneFilterList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_GET_PARSER_OFFSET))();
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SceneFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneFilterList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NeedInOtherWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_SET_NEEDINOTHERWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneFilter*>* get_FilterList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneFilter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_GET_FILTERLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTERLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
