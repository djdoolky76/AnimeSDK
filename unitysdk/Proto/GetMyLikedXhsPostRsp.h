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
namespace Proto { class XhsPost; }
namespace System { class String; }

#define PROTO_GETMYLIKEDXHSPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F1E350)
#define PROTO_GETMYLIKEDXHSPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F1DFC0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F1E590)
#define PROTO_GETMYLIKEDXHSPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F1E6F0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1E3B0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F1EB40)
#define PROTO_GETMYLIKEDXHSPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F1E390)
#define PROTO_GETMYLIKEDXHSPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F1EF00)
#define PROTO_GETMYLIKEDXHSPOSTRSP_GET_HASMORE_OFFSET UNITYSDK_OFFSET(0x7F1E200)
#define PROTO_GETMYLIKEDXHSPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F1E2E0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_GET_POSTLIST_OFFSET UNITYSDK_OFFSET(0x7F1DFB0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F1E3A0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F1F020)
#define PROTO_GETMYLIKEDXHSPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F1E0D0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F1E780)
#define PROTO_GETMYLIKEDXHSPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F1E540)
#define PROTO_GETMYLIKEDXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F1EDD0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F1E940)
#define PROTO_GETMYLIKEDXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F1EEC0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_SET_HASMORE_OFFSET UNITYSDK_OFFSET(0x7F1F0A0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F1EDC0)
#define PROTO_GETMYLIKEDXHSPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F1E360)
#define PROTO_GETMYLIKEDXHSPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F1E320)
#define PROTO_GETMYLIKEDXHSPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F1F0B0)
#define PROTO_GETMYLIKEDXHSPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F1E7F0)
#define PROTO_GETMYLIKEDXHSPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F1E210)

namespace Proto
{
	inline static constexpr unsigned int GetMyLikedXhsPostRsp_TypeDefinitionIndex = 39750;

	class GetMyLikedXhsPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetMyLikedXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1FE60, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>** StaticGet__repeated_postList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>**)Il2CppClass::FromTypeDefinitionIndex(GetMyLikedXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1FE68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* postList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Boolean hasMore_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GetMyLikedXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyLikedXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* get_PostList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_GET_POSTLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_HasMore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_GET_HASMORE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GetMyLikedXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetMyLikedXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::GetMyLikedXhsPostRsp* CreateInstance()
		{
			return ((::Proto::GetMyLikedXhsPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::GetMyLikedXhsPostRsp* Clone()
		{
			return ((::Proto::GetMyLikedXhsPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GetMyLikedXhsPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyLikedXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GetMyLikedXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyLikedXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::GetMyLikedXhsPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetMyLikedXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::GetMyLikedXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyLikedXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HasMore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_SET_HASMORE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYLIKEDXHSPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
