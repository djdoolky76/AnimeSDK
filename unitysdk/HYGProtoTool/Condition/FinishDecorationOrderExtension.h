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
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xCEF1F70)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xCEF2A90)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xCEF2410)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xCEF1860)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCEF2DB0)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xCEF2190)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xCEF2A80)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCEF20D0)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_GET_ORDERCFGIDLIST_OFFSET UNITYSDK_OFFSET(0xCEF2DA0)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xCEF2A50)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_GET_SCORESTARINFOLIST_OFFSET UNITYSDK_OFFSET(0xCEF32D0)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xCEF2BD0)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xCEF1CC0)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xCEF1950)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCEF2750)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xCEF3060)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xCEF2900)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCEF2020)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCEF3220)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xCEF1DF0)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xCEF1BB0)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCEF1A40)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xCEF2810)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCEF1CB0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishDecorationOrderExtension_TypeDefinitionIndex = 16736;

	class FinishDecorationOrderExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_scoreStarInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FinishDecorationOrderExtension_TypeDefinitionIndex)->GetStaticField(0xF390, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishDecorationOrderExtension_TypeDefinitionIndex)->GetStaticField(0xF398, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_orderCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FinishDecorationOrderExtension_TypeDefinitionIndex)->GetStaticField(0xF3A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* scoreStarInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* orderCfgIdList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::FinishDecorationOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishDecorationOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::FinishDecorationOrderExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FinishDecorationOrderExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::FinishDecorationOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishDecorationOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FinishDecorationOrderExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishDecorationOrderExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FinishDecorationOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishDecorationOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FinishDecorationOrderExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FinishDecorationOrderExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FinishDecorationOrderExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FinishDecorationOrderExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OrderCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_GET_ORDERCFGIDLIST_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::FinishDecorationOrderExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FinishDecorationOrderExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_ScoreStarInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION_GET_SCORESTARINFOLIST_OFFSET))(this);
		}
	};
}
