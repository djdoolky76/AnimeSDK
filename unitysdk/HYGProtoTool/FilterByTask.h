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

#define HYGPROTOTOOL_FILTERBYTASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8087300)
#define HYGPROTOTOOL_FILTERBYTASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8087DF0)
#define HYGPROTOTOOL_FILTERBYTASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x8087600)
#define HYGPROTOTOOL_FILTERBYTASK_CLONE_OFFSET UNITYSDK_OFFSET(0x8086F70)
#define HYGPROTOTOOL_FILTERBYTASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8087CA0)
#define HYGPROTOTOOL_FILTERBYTASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80873C0)
#define HYGPROTOTOOL_FILTERBYTASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x8088060)
#define HYGPROTOTOOL_FILTERBYTASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8087BB0)
#define HYGPROTOTOOL_FILTERBYTASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8087C70)
#define HYGPROTOTOOL_FILTERBYTASK_GET_TASKIDLIST_OFFSET UNITYSDK_OFFSET(0x8088120)
#define HYGPROTOTOOL_FILTERBYTASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8087F90)
#define HYGPROTOTOOL_FILTERBYTASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8087770)
#define HYGPROTOTOOL_FILTERBYTASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8087060)
#define HYGPROTOTOOL_FILTERBYTASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8087940)
#define HYGPROTOTOOL_FILTERBYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8088130)
#define HYGPROTOTOOL_FILTERBYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8087AD0)
#define HYGPROTOTOOL_FILTERBYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8088070)
#define HYGPROTOTOOL_FILTERBYTASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8087A20)
#define HYGPROTOTOOL_FILTERBYTASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x8087180)
#define HYGPROTOTOOL_FILTERBYTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x8087ED0)
#define HYGPROTOTOOL_FILTERBYTASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8086F00)
#define HYGPROTOTOOL_FILTERBYTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x8086E70)
#define HYGPROTOTOOL_FILTERBYTASK___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80873B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByTask_TypeDefinitionIndex = 40589;

	class FilterByTask : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_taskIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterByTask_TypeDefinitionIndex)->GetStaticField(0x10E18, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterByTask_TypeDefinitionIndex)->GetStaticField(0x10E20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* taskIdList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::FilterByTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK__CTOR_1_OFFSET))(this);
		}

		::HYGProtoTool::FilterByTask* Clone()
		{
			return ((::HYGProtoTool::FilterByTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterByTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterByTask*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterByTask*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::FilterByTask* CreateInstance()
		{
			return ((::HYGProtoTool::FilterByTask*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterByTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::FilterByTask* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterByTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FilterByTask*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTask*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TaskIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_GET_TASKIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
