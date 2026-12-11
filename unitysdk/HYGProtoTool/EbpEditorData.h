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
namespace Proto { class Variant; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_EBPEDITORDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D54BA0)
#define HYGPROTOTOOL_EBPEDITORDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D54C50)
#define HYGPROTOTOOL_EBPEDITORDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D55B30)
#define HYGPROTOTOOL_EBPEDITORDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D554E0)
#define HYGPROTOTOOL_EBPEDITORDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D54F70)
#define HYGPROTOTOOL_EBPEDITORDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D55920)
#define HYGPROTOTOOL_EBPEDITORDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D54A40)
#define HYGPROTOTOOL_EBPEDITORDATA_GET_DATAMAP_OFFSET UNITYSDK_OFFSET(0x7D55D20)
#define HYGPROTOTOOL_EBPEDITORDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D55800)
#define HYGPROTOTOOL_EBPEDITORDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D55CE0)
#define HYGPROTOTOOL_EBPEDITORDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D55D30)
#define HYGPROTOTOOL_EBPEDITORDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D550E0)
#define HYGPROTOTOOL_EBPEDITORDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D555F0)
#define HYGPROTOTOOL_EBPEDITORDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D54E90)
#define HYGPROTOTOOL_EBPEDITORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D55F50)
#define HYGPROTOTOOL_EBPEDITORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D55E30)
#define HYGPROTOTOOL_EBPEDITORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D55720)
#define HYGPROTOTOOL_EBPEDITORDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D552B0)
#define HYGPROTOTOOL_EBPEDITORDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D55360)
#define HYGPROTOTOOL_EBPEDITORDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D54A50)
#define HYGPROTOTOOL_EBPEDITORDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D54E20)
#define HYGPROTOTOOL_EBPEDITORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D54D70)
#define HYGPROTOTOOL_EBPEDITORDATA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D55710)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EbpEditorData_TypeDefinitionIndex = 38992;

	class EbpEditorData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EbpEditorData_TypeDefinitionIndex)->GetStaticField(0x19B80, 2);
		}
		static ::System::Object** StaticGet__map_dataMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EbpEditorData_TypeDefinitionIndex)->GetStaticField(0x19B88, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::String*, ::Proto::Variant*>* dataMap_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::EbpEditorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EbpEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::EbpEditorData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EbpEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EbpEditorData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EbpEditorData*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::EbpEditorData* CreateInstance()
		{
			return ((::HYGProtoTool::EbpEditorData*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::EbpEditorData* Clone()
		{
			return ((::HYGProtoTool::EbpEditorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EbpEditorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EbpEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::String*, ::Proto::Variant*>* get_DataMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::String*, ::Proto::Variant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_GET_DATAMAP_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::EbpEditorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EbpEditorData*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::EbpEditorData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EbpEditorData*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EBPEDITORDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
