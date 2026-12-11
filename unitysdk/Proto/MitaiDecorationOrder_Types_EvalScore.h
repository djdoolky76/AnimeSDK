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

#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68A76A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68A7C20)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_CLEAR_OFFSET UNITYSDK_OFFSET(0x68A74A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_CLONE_OFFSET UNITYSDK_OFFSET(0x68A5E60)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A2A10)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68A73E0)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68A7880)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_COZYSCORE_OFFSET UNITYSDK_OFFSET(0x68A7800)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A75C0)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68A7590)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x68A7860)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_STYLESCORE_OFFSET UNITYSDK_OFFSET(0x68A7820)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_SUPPLEMENTARYSCORE_OFFSET UNITYSDK_OFFSET(0x68A7840)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68A7E30)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A2A80)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68A7710)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A7530)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A7F60)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68A78F0)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A7670)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_SET_COZYSCORE_OFFSET UNITYSDK_OFFSET(0x68A7810)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x68A7870)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_SET_STYLESCORE_OFFSET UNITYSDK_OFFSET(0x68A7830)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_SET_SUPPLEMENTARYSCORE_OFFSET UNITYSDK_OFFSET(0x68A7850)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68A7890)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_WRITETO_OFFSET UNITYSDK_OFFSET(0x68A78C0)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE__CCTOR_OFFSET UNITYSDK_OFFSET(0x68A8010)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68A76B0)
#define PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE__CTOR_OFFSET UNITYSDK_OFFSET(0x68A7570)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_Types_EvalScore_TypeDefinitionIndex = 31922;

	class MitaiDecorationOrder_Types_EvalScore : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_Types_EvalScore_TypeDefinitionIndex)->GetStaticField(0x17630, 2);
		}
		::System::UInt32 cozyScore_; // 0x20
		::System::UInt32 supplementaryScore_; // 0x24
		::System::UInt32 styleScore_; // 0x28
		::System::UInt32 starLevel_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MitaiDecorationOrder_Types_EvalScore* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_EvalScore*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MitaiDecorationOrder_Types_EvalScore* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_EvalScore*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MitaiDecorationOrder_Types_EvalScore* CreateInstance()
		{
			return ((::Proto::MitaiDecorationOrder_Types_EvalScore*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MitaiDecorationOrder_Types_EvalScore*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MitaiDecorationOrder_Types_EvalScore*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MitaiDecorationOrder_Types_EvalScore* Clone()
		{
			return ((::Proto::MitaiDecorationOrder_Types_EvalScore*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MitaiDecorationOrder_Types_EvalScore*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_EvalScore*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_CozyScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_COZYSCORE_OFFSET))(this);
		}

		::System::Void set_CozyScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_SET_COZYSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StyleScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_STYLESCORE_OFFSET))(this);
		}

		::System::Void set_StyleScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_SET_STYLESCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SupplementaryScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_SUPPLEMENTARYSCORE_OFFSET))(this);
		}

		::System::Void set_SupplementaryScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_SET_SUPPLEMENTARYSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_GET_STARLEVEL_OFFSET))(this);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MitaiDecorationOrder_Types_EvalScore* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_EvalScore*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MitaiDecorationOrder_Types_EvalScore* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_EvalScore*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_EVALSCORE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
