#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC40DEA0)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC40ED20)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC40E130)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xC40EF40)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC40E350)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC40DF50)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xC40DE90)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC40E600)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC40ECD0)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC40EB00)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC40E9C0)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC40E820)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC40E520)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC40E270)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC40EA60)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC40E6C0)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC40E910)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xC40EDC0)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC40E770)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC40E5E0)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC40ED00)
#define HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC40E810)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int JoinPrizeWheelExtension_TypeDefinitionIndex = 12811;

	class JoinPrizeWheelExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(JoinPrizeWheelExtension_TypeDefinitionIndex)->GetStaticField(0xF1E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::JoinPrizeWheelExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::JoinPrizeWheelExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::JoinPrizeWheelExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::JoinPrizeWheelExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::JoinPrizeWheelExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::JoinPrizeWheelExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::Condition::JoinPrizeWheelExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::JoinPrizeWheelExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::JoinPrizeWheelExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::JoinPrizeWheelExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::JoinPrizeWheelExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::JoinPrizeWheelExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::JoinPrizeWheelExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::JoinPrizeWheelExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::Condition::JoinPrizeWheelExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::JoinPrizeWheelExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_JOINPRIZEWHEELEXTENSION_CLONE_OFFSET))(this);
		}
	};
}
