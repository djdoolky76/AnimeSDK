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

#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBB43600)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBB43D90)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xBB443C0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xBB43A00)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBB44760)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBB44180)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xBB448B0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBB43FE0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBB44660)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_GET_TASKIDS_OFFSET UNITYSDK_OFFSET(0xBB43CA0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBB44690)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBB43830)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBB43AF0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBB43CB0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBB434C0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBB440A0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBB43F30)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBB43E70)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xBB436B0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB445A0)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBB43C10)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xBB44530)
#define HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBB43F20)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckFinishTaskCountExtension_TypeDefinitionIndex = 9995;

	class CheckFinishTaskCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_taskIds_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CheckFinishTaskCountExtension_TypeDefinitionIndex)->GetStaticField(0xCED0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CheckFinishTaskCountExtension_TypeDefinitionIndex)->GetStaticField(0xCED8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* taskIds_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CheckFinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckFinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::Condition::CheckFinishTaskCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CheckFinishTaskCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TaskIds()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_GET_TASKIDS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CheckFinishTaskCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CheckFinishTaskCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CheckFinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckFinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CheckFinishTaskCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckFinishTaskCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CheckFinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CheckFinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::CheckFinishTaskCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CheckFinishTaskCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CheckFinishTaskCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CheckFinishTaskCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKFINISHTASKCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
