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

#define HYGPROTOTOOL_FINISHAFFAIR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x687EA40)
#define HYGPROTOTOOL_FINISHAFFAIR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x687E5F0)
#define HYGPROTOTOOL_FINISHAFFAIR_CLEAR_OFFSET UNITYSDK_OFFSET(0x687F080)
#define HYGPROTOTOOL_FINISHAFFAIR_CLONE_OFFSET UNITYSDK_OFFSET(0x687F2A0)
#define HYGPROTOTOOL_FINISHAFFAIR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x687EAF0)
#define HYGPROTOTOOL_FINISHAFFAIR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x687E860)
#define HYGPROTOTOOL_FINISHAFFAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x687E2F0)
#define HYGPROTOTOOL_FINISHAFFAIR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x687EDE0)
#define HYGPROTOTOOL_FINISHAFFAIR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x687E4D0)
#define HYGPROTOTOOL_FINISHAFFAIR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x687E550)
#define HYGPROTOTOOL_FINISHAFFAIR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x687E300)
#define HYGPROTOTOOL_FINISHAFFAIR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x687E740)
#define HYGPROTOTOOL_FINISHAFFAIR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x687EC20)
#define HYGPROTOTOOL_FINISHAFFAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x687F460)
#define HYGPROTOTOOL_FINISHAFFAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x687F3C0)
#define HYGPROTOTOOL_FINISHAFFAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x687ED00)
#define HYGPROTOTOOL_FINISHAFFAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x687E690)
#define HYGPROTOTOOL_FINISHAFFAIR_WRITETO_OFFSET UNITYSDK_OFFSET(0x687EF00)
#define HYGPROTOTOOL_FINISHAFFAIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x687F1C0)
#define HYGPROTOTOOL_FINISHAFFAIR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x687E530)
#define HYGPROTOTOOL_FINISHAFFAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x687E510)
#define HYGPROTOTOOL_FINISHAFFAIR___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x687F290)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FinishAffair_TypeDefinitionIndex = 31847;

	class FinishAffair : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishAffair_TypeDefinitionIndex)->GetStaticField(0x15E58, 2);
		}

		::System::Void _ctor(::HYGProtoTool::FinishAffair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FinishAffair*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::FinishAffair* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FinishAffair*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FinishAffair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FinishAffair*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::FinishAffair*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FinishAffair*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::FinishAffair* CreateInstance()
		{
			return ((::HYGProtoTool::FinishAffair*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FinishAffair*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FinishAffair*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::FinishAffair* Clone()
		{
			return ((::HYGProtoTool::FinishAffair*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FinishAffair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FinishAffair*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FINISHAFFAIR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
