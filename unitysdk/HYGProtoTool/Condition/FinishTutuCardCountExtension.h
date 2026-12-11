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

#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB44CF60)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB44D440)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB44CA00)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB44C500)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB44D0D0)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB44C820)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB44D010)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB44CB40)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB44C4D0)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB44CC00)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB44C780)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB44C5F0)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB44D2A0)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB44D360)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB44D4E0)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB44D020)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB44C420)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB44CDE0)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB44C6E0)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB44C400)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB44C3E0)
#define HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB44CDD0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishTutuCardCountExtension_TypeDefinitionIndex = 903;

	class FinishTutuCardCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishTutuCardCountExtension_TypeDefinitionIndex)->GetStaticField(0xC3B8, 2);
		}

		::System::Void _ctor(::HYGProtoTool::Condition::FinishTutuCardCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTutuCardCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::Condition::FinishTutuCardCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::FinishTutuCardCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::FinishTutuCardCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTutuCardCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::FinishTutuCardCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTutuCardCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::FinishTutuCardCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::FinishTutuCardCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::FinishTutuCardCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::FinishTutuCardCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::FinishTutuCardCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::FinishTutuCardCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::FinishTutuCardCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::FinishTutuCardCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTUTUCARDCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
