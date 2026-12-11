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

#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1CA40)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D1CD80)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D1C810)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x7D1AFA0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1A950)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D1C760)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D1CBF0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D1C950)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_GET_ISFIXPOSITION_OFFSET UNITYSDK_OFFSET(0x7D1CBD0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_GET_ISWITHBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x7D1CBB0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D1C910)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D1CDA0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D1AA20)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D1CAA0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1C8A0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D1CED0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1CC60)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D1CA00)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_SET_ISFIXPOSITION_OFFSET UNITYSDK_OFFSET(0x7D1CBE0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_SET_ISWITHBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x7D1CBC0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D1CC00)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D1CC30)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D1CF50)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D1CA50)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x7D1C8F0)

namespace Proto
{
	inline static constexpr unsigned int FunctionAreaInfo_Types_FunctionAreaAttachment_TypeDefinitionIndex = 38838;

	class FunctionAreaInfo_Types_FunctionAreaAttachment : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FunctionAreaInfo_Types_FunctionAreaAttachment_TypeDefinitionIndex)->GetStaticField(0x1ED68, 2);
		}
		::System::Boolean isWithBlueprint_; // 0x20
		::System::Boolean isFixPosition_; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* CreateInstance()
		{
			return ((::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* Clone()
		{
			return ((::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsWithBlueprint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_GET_ISWITHBLUEPRINT_OFFSET))(this);
		}

		::System::Void set_IsWithBlueprint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_SET_ISWITHBLUEPRINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFixPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_GET_ISFIXPOSITION_OFFSET))(this);
		}

		::System::Void set_IsFixPosition(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_SET_ISFIXPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREAATTACHMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
