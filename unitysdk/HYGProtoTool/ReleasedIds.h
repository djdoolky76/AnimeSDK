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
namespace HYGProtoTool { class ReleasedId; }
namespace System { class String; }

#define HYGPROTOTOOL_RELEASEDIDS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D08990)
#define HYGPROTOTOOL_RELEASEDIDS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D08CB0)
#define HYGPROTOTOOL_RELEASEDIDS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D093A0)
#define HYGPROTOTOOL_RELEASEDIDS_CLONE_OFFSET UNITYSDK_OFFSET(0x6D08A80)
#define HYGPROTOTOOL_RELEASEDIDS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D09960)
#define HYGPROTOTOOL_RELEASEDIDS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D095B0)
#define HYGPROTOTOOL_RELEASEDIDS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D09390)
#define HYGPROTOTOOL_RELEASEDIDS_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6D09250)
#define HYGPROTOTOOL_RELEASEDIDS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D086F0)
#define HYGPROTOTOOL_RELEASEDIDS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D08A40)
#define HYGPROTOTOOL_RELEASEDIDS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D09080)
#define HYGPROTOTOOL_RELEASEDIDS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D08DD0)
#define HYGPROTOTOOL_RELEASEDIDS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D08B90)
#define HYGPROTOTOOL_RELEASEDIDS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D09B60)
#define HYGPROTOTOOL_RELEASEDIDS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D09C40)
#define HYGPROTOTOOL_RELEASEDIDS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D09260)
#define HYGPROTOTOOL_RELEASEDIDS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D08FA0)
#define HYGPROTOTOOL_RELEASEDIDS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D091A0)
#define HYGPROTOTOOL_RELEASEDIDS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D08810)
#define HYGPROTOTOOL_RELEASEDIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D09830)
#define HYGPROTOTOOL_RELEASEDIDS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D08620)
#define HYGPROTOTOOL_RELEASEDIDS__CTOR_OFFSET UNITYSDK_OFFSET(0x6D084E0)
#define HYGPROTOTOOL_RELEASEDIDS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D09380)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ReleasedIds_TypeDefinitionIndex = 34343;

	class ReleasedIds : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReleasedIds_TypeDefinitionIndex)->GetStaticField(0x14D90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ReleasedId*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::ReleasedId*>**)Il2CppClass::FromTypeDefinitionIndex(ReleasedIds_TypeDefinitionIndex)->GetStaticField(0x14D98, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ReleasedId*>* dataList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::ReleasedIds* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReleasedIds*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::ReleasedIds* Clone()
		{
			return ((::HYGProtoTool::ReleasedIds*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ReleasedIds* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReleasedIds*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ReleasedId*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::ReleasedId*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_GET_DATALIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::ReleasedIds* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ReleasedIds*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::ReleasedIds*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReleasedIds*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::HYGProtoTool::ReleasedIds* CreateInstance()
		{
			return ((::HYGProtoTool::ReleasedIds*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ReleasedIds* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReleasedIds*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ReleasedIds*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ReleasedIds*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_RELEASEDIDS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
