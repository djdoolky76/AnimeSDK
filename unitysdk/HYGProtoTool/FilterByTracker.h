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
namespace System { class String; }

#define HYGPROTOTOOL_FILTERBYTRACKER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7550AA0)
#define HYGPROTOTOOL_FILTERBYTRACKER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7550E20)
#define HYGPROTOTOOL_FILTERBYTRACKER_CLEAR_OFFSET UNITYSDK_OFFSET(0x75504B0)
#define HYGPROTOTOOL_FILTERBYTRACKER_CLONE_OFFSET UNITYSDK_OFFSET(0x754FDC0)
#define HYGPROTOTOOL_FILTERBYTRACKER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7550C10)
#define HYGPROTOTOOL_FILTERBYTRACKER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7550270)
#define HYGPROTOTOOL_FILTERBYTRACKER_EQUALS_OFFSET UNITYSDK_OFFSET(0x7550910)
#define HYGPROTOTOOL_FILTERBYTRACKER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7550850)
#define HYGPROTOTOOL_FILTERBYTRACKER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7551040)
#define HYGPROTOTOOL_FILTERBYTRACKER_GET_TRACKERIDLIST_OFFSET UNITYSDK_OFFSET(0x7551220)
#define HYGPROTOTOOL_FILTERBYTRACKER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7550620)
#define HYGPROTOTOOL_FILTERBYTRACKER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x75500A0)
#define HYGPROTOTOOL_FILTERBYTRACKER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x754FEB0)
#define HYGPROTOTOOL_FILTERBYTRACKER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7550B50)
#define HYGPROTOTOOL_FILTERBYTRACKER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7550F00)
#define HYGPROTOTOOL_FILTERBYTRACKER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7551140)
#define HYGPROTOTOOL_FILTERBYTRACKER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75507A0)
#define HYGPROTOTOOL_FILTERBYTRACKER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x75506F0)
#define HYGPROTOTOOL_FILTERBYTRACKER_WRITETO_OFFSET UNITYSDK_OFFSET(0x7550920)
#define HYGPROTOTOOL_FILTERBYTRACKER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7551070)
#define HYGPROTOTOOL_FILTERBYTRACKER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7550030)
#define HYGPROTOTOOL_FILTERBYTRACKER__CTOR_OFFSET UNITYSDK_OFFSET(0x754FFA0)
#define HYGPROTOTOOL_FILTERBYTRACKER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7551130)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByTracker_TypeDefinitionIndex = 38012;

	class FilterByTracker : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterByTracker_TypeDefinitionIndex)->GetStaticField(0x10E28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_trackerIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterByTracker_TypeDefinitionIndex)->GetStaticField(0x10E30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* trackerIdList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::FilterByTracker* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTracker*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER__CCTOR_OFFSET))();
		}

		::HYGProtoTool::FilterByTracker* Clone()
		{
			return ((::HYGProtoTool::FilterByTracker*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterByTracker* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTracker*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterByTracker* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTracker*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterByTracker* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterByTracker*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::FilterByTracker*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTracker*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterByTracker*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterByTracker*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::FilterByTracker* CreateInstance()
		{
			return ((::HYGProtoTool::FilterByTracker*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TrackerIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTRACKER_GET_TRACKERIDLIST_OFFSET))(this);
		}
	};
}
