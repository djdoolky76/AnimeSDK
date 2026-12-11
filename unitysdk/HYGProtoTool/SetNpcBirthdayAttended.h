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

#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E47BB0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E48650)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E47E40)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_CLONE_OFFSET UNITYSDK_OFFSET(0x6E48180)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E488C0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E47C60)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E48C70)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E47F80)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E48880)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E48480)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E483E0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E482A0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E489F0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E480A0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E48D60)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E487A0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E486F0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E48AF0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E48C90)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E48AD0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED__CTOR_OFFSET UNITYSDK_OFFSET(0x6E483C0)
#define HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E48C80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetNpcBirthdayAttended_TypeDefinitionIndex = 34811;

	class SetNpcBirthdayAttended : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetNpcBirthdayAttended_TypeDefinitionIndex)->GetStaticField(0x15F68, 2);
		}

		::System::Void _ctor(::HYGProtoTool::SetNpcBirthdayAttended* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcBirthdayAttended*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetNpcBirthdayAttended* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcBirthdayAttended*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::SetNpcBirthdayAttended* Clone()
		{
			return ((::HYGProtoTool::SetNpcBirthdayAttended*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SetNpcBirthdayAttended*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcBirthdayAttended*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::HYGProtoTool::SetNpcBirthdayAttended* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcBirthdayAttended*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::SetNpcBirthdayAttended* CreateInstance()
		{
			return ((::HYGProtoTool::SetNpcBirthdayAttended*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetNpcBirthdayAttended*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetNpcBirthdayAttended*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::SetNpcBirthdayAttended* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetNpcBirthdayAttended*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCBIRTHDAYATTENDED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
