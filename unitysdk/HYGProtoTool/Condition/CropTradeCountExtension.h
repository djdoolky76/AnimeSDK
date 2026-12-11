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

#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x864C670)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x864C740)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x864C140)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x864CE20)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x864CC40)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x864BF60)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x864CFE0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x864C7F0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_GET_NEEDINOTHERWORLD_OFFSET UNITYSDK_OFFSET(0x864CBC0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x864CC10)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x864C440)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x864C270)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x864C8B0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x864CD40)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x864D0A0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x864CA80)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x864C9D0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_SET_NEEDINOTHERWORLD_OFFSET UNITYSDK_OFFSET(0x864C7E0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x864CFF0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x864C4F0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x864CF40)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x864CBD0)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x864C720)
#define HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x864CF30)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CropTradeCountExtension_TypeDefinitionIndex = 287;

	class CropTradeCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropTradeCountExtension_TypeDefinitionIndex)->GetStaticField(0x6168, 2);
		}
		::System::Boolean needInOtherWorld_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::CropTradeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CropTradeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::CropTradeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CropTradeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::CropTradeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CropTradeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NeedInOtherWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_SET_NEEDINOTHERWORLD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::CropTradeCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::CropTradeCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_NeedInOtherWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_GET_NEEDINOTHERWORLD_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::Condition::CropTradeCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::CropTradeCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::Condition::CropTradeCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::CropTradeCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::CropTradeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::CropTradeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::CropTradeCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::CropTradeCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
