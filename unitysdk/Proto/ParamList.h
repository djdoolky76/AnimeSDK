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

#define PROTO_PARAMLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A15310)
#define PROTO_PARAMLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A15880)
#define PROTO_PARAMLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A15220)
#define PROTO_PARAMLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6A15970)
#define PROTO_PARAMLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A155C0)
#define PROTO_PARAMLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A15130)
#define PROTO_PARAMLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A15840)
#define PROTO_PARAMLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A14F50)
#define PROTO_PARAMLIST_GET_PARAMLIST__OFFSET UNITYSDK_OFFSET(0x6A155B0)
#define PROTO_PARAMLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A15320)
#define PROTO_PARAMLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A15AC0)
#define PROTO_PARAMLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A15710)
#define PROTO_PARAMLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A15360)
#define PROTO_PARAMLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A156C0)
#define PROTO_PARAMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A15070)
#define PROTO_PARAMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A158F0)
#define PROTO_PARAMLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A14F10)
#define PROTO_PARAMLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A15850)
#define PROTO_PARAMLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A152E0)
#define PROTO_PARAMLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A159E0)
#define PROTO_PARAMLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A15540)
#define PROTO_PARAMLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6A154B0)

namespace Proto
{
	inline static constexpr unsigned int ParamList_TypeDefinitionIndex = 32834;

	class ParamList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_paramList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ParamList_TypeDefinitionIndex)->GetStaticField(0x18888, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ParamList_TypeDefinitionIndex)->GetStaticField(0x18890, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* paramList_; // 0x20

		::System::Void _ctor(::Proto::ParamList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ParamList*))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PARAMLIST__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ParamList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ParamList*))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ParamList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ParamList*&))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ParamList_()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_GET_PARAMLIST__OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::ParamList* CreateInstance()
		{
			return ((::Proto::ParamList*(*)())((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ParamList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ParamList*&))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ParamList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ParamList*))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ParamList* Clone()
		{
			return ((::Proto::ParamList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ParamList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ParamList*))((::PBYTE)hIl2Cpp + PROTO_PARAMLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
