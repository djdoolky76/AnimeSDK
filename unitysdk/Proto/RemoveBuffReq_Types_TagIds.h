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

#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6654770)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6654A60)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6654490)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_CLONE_OFFSET UNITYSDK_OFFSET(0x6652F50)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6653260)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66543A0)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6654970)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6654650)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6654610)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_GET_TAGID_OFFSET UNITYSDK_OFFSET(0x6654960)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6654AD0)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6653360)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6654810)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6654550)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6654C00)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66549E0)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6654730)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6654980)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_WRITETO_OFFSET UNITYSDK_OFFSET(0x66549B0)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6654CC0)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6654780)
#define PROTO_REMOVEBUFFREQ_TYPES_TAGIDS__CTOR_OFFSET UNITYSDK_OFFSET(0x66545A0)

namespace Proto
{
	inline static constexpr unsigned int RemoveBuffReq_Types_TagIds_TypeDefinitionIndex = 30845;

	class RemoveBuffReq_Types_TagIds : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagId_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(RemoveBuffReq_Types_TagIds_TypeDefinitionIndex)->GetStaticField(0x16200, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveBuffReq_Types_TagIds_TypeDefinitionIndex)->GetStaticField(0x16208, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RemoveBuffReq_Types_TagIds* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq_Types_TagIds*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RemoveBuffReq_Types_TagIds* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq_Types_TagIds*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::RemoveBuffReq_Types_TagIds* CreateInstance()
		{
			return ((::Proto::RemoveBuffReq_Types_TagIds*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::RemoveBuffReq_Types_TagIds*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RemoveBuffReq_Types_TagIds*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RemoveBuffReq_Types_TagIds* Clone()
		{
			return ((::Proto::RemoveBuffReq_Types_TagIds*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RemoveBuffReq_Types_TagIds*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq_Types_TagIds*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagId()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_GET_TAGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RemoveBuffReq_Types_TagIds* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RemoveBuffReq_Types_TagIds*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RemoveBuffReq_Types_TagIds* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBuffReq_Types_TagIds*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBUFFREQ_TYPES_TAGIDS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
