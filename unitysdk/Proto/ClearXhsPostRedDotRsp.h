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

#define PROTO_CLEARXHSPOSTREDDOTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FB48A0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FB5030)
#define PROTO_CLEARXHSPOSTREDDOTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FB52E0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6FB4B80)
#define PROTO_CLEARXHSPOSTREDDOTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FB53B0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FB51F0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB5020)
#define PROTO_CLEARXHSPOSTREDDOTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FB4A50)
#define PROTO_CLEARXHSPOSTREDDOTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FB5140)
#define PROTO_CLEARXHSPOSTREDDOTRSP_GET_POSTIDLIST_OFFSET UNITYSDK_OFFSET(0x6FB53A0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FB4B70)
#define PROTO_CLEARXHSPOSTREDDOTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FB4EF0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FB48C0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FB4BF0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FB4DD0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FB4E20)
#define PROTO_CLEARXHSPOSTREDDOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FB4740)
#define PROTO_CLEARXHSPOSTREDDOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FB4A10)
#define PROTO_CLEARXHSPOSTREDDOTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FB48B0)
#define PROTO_CLEARXHSPOSTREDDOTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FB4710)
#define PROTO_CLEARXHSPOSTREDDOTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FB4900)
#define PROTO_CLEARXHSPOSTREDDOTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FB4930)
#define PROTO_CLEARXHSPOSTREDDOTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FB5180)
#define PROTO_CLEARXHSPOSTREDDOTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6FB4D40)

namespace Proto
{
	inline static constexpr unsigned int ClearXhsPostRedDotRsp_TypeDefinitionIndex = 35174;

	class ClearXhsPostRedDotRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_postIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(ClearXhsPostRedDotRsp_TypeDefinitionIndex)->GetStaticField(0x1BAE0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClearXhsPostRedDotRsp_TypeDefinitionIndex)->GetStaticField(0x1BAE8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* postIdList_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ClearXhsPostRedDotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearXhsPostRedDotRsp*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ClearXhsPostRedDotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearXhsPostRedDotRsp*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::ClearXhsPostRedDotRsp* Clone()
		{
			return ((::Proto::ClearXhsPostRedDotRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClearXhsPostRedDotRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClearXhsPostRedDotRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ClearXhsPostRedDotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClearXhsPostRedDotRsp*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ClearXhsPostRedDotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearXhsPostRedDotRsp*))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ClearXhsPostRedDotRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClearXhsPostRedDotRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_PostIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_GET_POSTIDLIST_OFFSET))(this);
		}

		static ::Proto::ClearXhsPostRedDotRsp* CreateInstance()
		{
			return ((::Proto::ClearXhsPostRedDotRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLEARXHSPOSTREDDOTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
