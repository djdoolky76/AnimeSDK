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

#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBF43650)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBF435B0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF43CA0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xBF432B0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBF438E0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBF43AC0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xBF438D0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBF431F0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBF430E0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBF43700)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBF43500)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBF433A0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBF439E0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBF43110)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBF44160)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBF44010)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF43DE0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xBF43E90)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF440C0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBF434C0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xBF434E0)
#define HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF435A0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerHairDyeCountExtension_TypeDefinitionIndex = 11182;

	class PlayerHairDyeCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHairDyeCountExtension_TypeDefinitionIndex)->GetStaticField(0xD348, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::PlayerHairDyeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerHairDyeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::Condition::PlayerHairDyeCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::PlayerHairDyeCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::PlayerHairDyeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerHairDyeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::PlayerHairDyeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::PlayerHairDyeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::Condition::PlayerHairDyeCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::PlayerHairDyeCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::PlayerHairDyeCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::PlayerHairDyeCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::PlayerHairDyeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerHairDyeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::PlayerHairDyeCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::PlayerHairDyeCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERHAIRDYECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
