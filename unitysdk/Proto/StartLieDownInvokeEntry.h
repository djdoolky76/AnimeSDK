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

#define PROTO_STARTLIEDOWNINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC9C80)
#define PROTO_STARTLIEDOWNINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DC9CB0)
#define PROTO_STARTLIEDOWNINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DCA320)
#define PROTO_STARTLIEDOWNINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DCA5F0)
#define PROTO_STARTLIEDOWNINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DCA410)
#define PROTO_STARTLIEDOWNINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DC9E90)
#define PROTO_STARTLIEDOWNINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DCA3B0)
#define PROTO_STARTLIEDOWNINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DCA200)
#define PROTO_STARTLIEDOWNINVOKEENTRY_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6DC9BD0)
#define PROTO_STARTLIEDOWNINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DCA710)
#define PROTO_STARTLIEDOWNINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DCA4C0)
#define PROTO_STARTLIEDOWNINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC9C90)
#define PROTO_STARTLIEDOWNINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DC9D80)
#define PROTO_STARTLIEDOWNINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC9BE0)
#define PROTO_STARTLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DCA120)
#define PROTO_STARTLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DCA010)
#define PROTO_STARTLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DCA1C0)
#define PROTO_STARTLIEDOWNINVOKEENTRY_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6DCA1B0)
#define PROTO_STARTLIEDOWNINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DCA180)
#define PROTO_STARTLIEDOWNINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DC9C50)
#define PROTO_STARTLIEDOWNINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC9F40)
#define PROTO_STARTLIEDOWNINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DCA3C0)
#define PROTO_STARTLIEDOWNINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC9C30)

namespace Proto
{
	inline static constexpr unsigned int StartLieDownInvokeEntry_TypeDefinitionIndex = 27014;

	class StartLieDownInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StartLieDownInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x122C8, 2);
		}
		::System::UInt64 gUID_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StartLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_GET_GUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StartLieDownInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StartLieDownInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StartLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StartLieDownInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartLieDownInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StartLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StartLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StartLieDownInvokeEntry* CreateInstance()
		{
			return ((::Proto::StartLieDownInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StartLieDownInvokeEntry* Clone()
		{
			return ((::Proto::StartLieDownInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StartLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTLIEDOWNINVOKEENTRY_GET_PARSER_OFFSET))();
		}
	};
}
