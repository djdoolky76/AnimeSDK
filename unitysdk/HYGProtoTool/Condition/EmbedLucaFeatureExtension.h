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

#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8AB6660)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8AB6E50)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8AB69A0)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8AB7370)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8AB7150)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8AB67C0)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8AB7520)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8AB7460)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8AB7030)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8AB6F90)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8AB6C80)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8AB7250)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8AB7060)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8AB6B80)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8AB6EF0)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8AB7530)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8AB6710)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8AB75E0)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8AB6AE0)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8AB6C60)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8AB6640)
#define HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8AB7140)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int EmbedLucaFeatureExtension_TypeDefinitionIndex = 20397;

	class EmbedLucaFeatureExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EmbedLucaFeatureExtension_TypeDefinitionIndex)->GetStaticField(0x7220, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::EmbedLucaFeatureExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EmbedLucaFeatureExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::EmbedLucaFeatureExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EmbedLucaFeatureExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::EmbedLucaFeatureExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EmbedLucaFeatureExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::EmbedLucaFeatureExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::EmbedLucaFeatureExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::EmbedLucaFeatureExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::EmbedLucaFeatureExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::EmbedLucaFeatureExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::EmbedLucaFeatureExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::Condition::EmbedLucaFeatureExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::EmbedLucaFeatureExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::EmbedLucaFeatureExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::EmbedLucaFeatureExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_EMBEDLUCAFEATUREEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
