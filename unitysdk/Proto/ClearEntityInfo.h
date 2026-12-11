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

#define PROTO_CLEARENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82A1720)
#define PROTO_CLEARENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82A1F50)
#define PROTO_CLEARENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x82A1D50)
#define PROTO_CLEARENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x82A1E50)
#define PROTO_CLEARENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A1AA0)
#define PROTO_CLEARENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82A1C10)
#define PROTO_CLEARENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x82A1BF0)
#define PROTO_CLEARENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82A1450)
#define PROTO_CLEARENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82A1880)
#define PROTO_CLEARENTITYINFO_GET_RECYCLEENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x82A1440)
#define PROTO_CLEARENTITYINFO_GET_REMOVEENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x82A1C00)
#define PROTO_CLEARENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82A2050)
#define PROTO_CLEARENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82A1830)
#define PROTO_CLEARENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82A1EE0)
#define PROTO_CLEARENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A18C0)
#define PROTO_CLEARENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82A1730)
#define PROTO_CLEARENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82A1570)
#define PROTO_CLEARENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82A1FE0)
#define PROTO_CLEARENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82A2020)
#define PROTO_CLEARENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x82A16F0)
#define PROTO_CLEARENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x82A1600)
#define PROTO_CLEARENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82A1A00)
#define PROTO_CLEARENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x82A1910)

namespace Proto
{
	inline static constexpr unsigned int ClearEntityInfo_TypeDefinitionIndex = 28619;

	class ClearEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClearEntityInfo_TypeDefinitionIndex)->GetStaticField(0x20BA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_removeEntityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ClearEntityInfo_TypeDefinitionIndex)->GetStaticField(0x20BB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_recycleEntityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ClearEntityInfo_TypeDefinitionIndex)->GetStaticField(0x20BB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* removeEntityGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* recycleEntityGuidList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ClearEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_RecycleEntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_GET_RECYCLEENTITYGUIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::ClearEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ClearEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClearEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ClearEntityInfo* CreateInstance()
		{
			return ((::Proto::ClearEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ClearEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClearEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_RemoveEntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_GET_REMOVEENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ClearEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ClearEntityInfo* Clone()
		{
			return ((::Proto::ClearEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ClearEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLEARENTITYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
