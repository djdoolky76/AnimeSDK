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

#define HYGPROTOTOOL_REGIONTOVALUE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A49840)
#define HYGPROTOTOOL_REGIONTOVALUE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A49F10)
#define HYGPROTOTOOL_REGIONTOVALUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A49470)
#define HYGPROTOTOOL_REGIONTOVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x6A498F0)
#define HYGPROTOTOOL_REGIONTOVALUE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A4A380)
#define HYGPROTOTOOL_REGIONTOVALUE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A490F0)
#define HYGPROTOTOOL_REGIONTOVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A49460)
#define HYGPROTOTOOL_REGIONTOVALUE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A495B0)
#define HYGPROTOTOOL_REGIONTOVALUE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A49ED0)
#define HYGPROTOTOOL_REGIONTOVALUE_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x6A493A0)
#define HYGPROTOTOOL_REGIONTOVALUE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x6A4A370)
#define HYGPROTOTOOL_REGIONTOVALUE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A4A190)
#define HYGPROTOTOOL_REGIONTOVALUE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A492E0)
#define HYGPROTOTOOL_REGIONTOVALUE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A48FD0)
#define HYGPROTOTOOL_REGIONTOVALUE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A49B90)
#define HYGPROTOTOOL_REGIONTOVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A49A70)
#define HYGPROTOTOOL_REGIONTOVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A49C70)
#define HYGPROTOTOOL_REGIONTOVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A4A0B0)
#define HYGPROTOTOOL_REGIONTOVALUE_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0x6A49EC0)
#define HYGPROTOTOOL_REGIONTOVALUE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x6A4A4B0)
#define HYGPROTOTOOL_REGIONTOVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A493B0)
#define HYGPROTOTOOL_REGIONTOVALUE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A496C0)
#define HYGPROTOTOOL_REGIONTOVALUE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A4A4C0)
#define HYGPROTOTOOL_REGIONTOVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A49A20)
#define HYGPROTOTOOL_REGIONTOVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x6A48FB0)
#define HYGPROTOTOOL_REGIONTOVALUE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A4A360)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RegionToValue_TypeDefinitionIndex = 32985;

	class RegionToValue : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RegionToValue_TypeDefinitionIndex)->GetStaticField(0x12C00, 2);
		}
		::System::UInt32 value_; // 0x20
		::System::UInt32 regionId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::RegionToValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionToValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::RegionToValue*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionToValue*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::HYGProtoTool::RegionToValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionToValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RegionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_GET_REGIONID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::RegionToValue* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RegionToValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::RegionToValue* Clone()
		{
			return ((::HYGProtoTool::RegionToValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RegionToValue*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RegionToValue*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RegionToValue* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RegionToValue*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RegionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_SET_REGIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_GET_VALUE_OFFSET))(this);
		}

		static ::HYGProtoTool::RegionToValue* CreateInstance()
		{
			return ((::HYGProtoTool::RegionToValue*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Value(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REGIONTOVALUE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
