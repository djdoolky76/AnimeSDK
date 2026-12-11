#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define LIPSTREAMING_LIPSHAPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C71A20)
#define LIPSTREAMING_LIPSHAPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C72570)
#define LIPSTREAMING_LIPSHAPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C71890)
#define LIPSTREAMING_LIPSHAPE_CLONE_OFFSET UNITYSDK_OFFSET(0x6C726E0)
#define LIPSTREAMING_LIPSHAPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C72030)
#define LIPSTREAMING_LIPSHAPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C71C90)
#define LIPSTREAMING_LIPSHAPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C726D0)
#define LIPSTREAMING_LIPSHAPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C72AF0)
#define LIPSTREAMING_LIPSHAPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C72530)
#define LIPSTREAMING_LIPSHAPE_GET_PHONE_OFFSET UNITYSDK_OFFSET(0x6C72CC0)
#define LIPSTREAMING_LIPSHAPE_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x6C722C0)
#define LIPSTREAMING_LIPSHAPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C71F00)
#define LIPSTREAMING_LIPSHAPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C716C0)
#define LIPSTREAMING_LIPSHAPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C727F0)
#define LIPSTREAMING_LIPSHAPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C71AD0)
#define LIPSTREAMING_LIPSHAPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C72CD0)
#define LIPSTREAMING_LIPSHAPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C72910)
#define LIPSTREAMING_LIPSHAPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C72EA0)
#define LIPSTREAMING_LIPSHAPE_SET_PHONE_OFFSET UNITYSDK_OFFSET(0x6C71FE0)
#define LIPSTREAMING_LIPSHAPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C72C10)
#define LIPSTREAMING_LIPSHAPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C722D0)
#define LIPSTREAMING_LIPSHAPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C71BB0)
#define LIPSTREAMING_LIPSHAPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C72210)
#define LIPSTREAMING_LIPSHAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x6C72450)
#define LIPSTREAMING_LIPSHAPE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C72440)

namespace LipStreaming
{
	inline static constexpr unsigned int LipShape_TypeDefinitionIndex = 33991;

	class LipShape : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Single>** StaticGet__repeated_values_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LipShape_TypeDefinitionIndex)->GetStaticField(0x14410, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LipShape_TypeDefinitionIndex)->GetStaticField(0x14418, 2);
		}
		::System::String* phone_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* values_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::LipStreaming::LipShape* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::LipShape*))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::LipStreaming::LipShape*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::LipStreaming::LipShape*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::LipStreaming::LipShape* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::LipShape*))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::LipStreaming::LipShape* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::LipShape*))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::LipStreaming::LipShape* CreateInstance()
		{
			return ((::LipStreaming::LipShape*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Phone(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_SET_PHONE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Single>* get_Values()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_GET_VALUES_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::LipStreaming::LipShape* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::LipStreaming::LipShape*))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::LipStreaming::LipShape* Clone()
		{
			return ((::LipStreaming::LipShape*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::LipStreaming::LipShape*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::LipStreaming::LipShape*&))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Phone()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_GET_PHONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_LIPSHAPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
