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

#define PROTO_SEARCHXHSPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7018740)
#define PROTO_SEARCHXHSPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7017A50)
#define PROTO_SEARCHXHSPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7018520)
#define PROTO_SEARCHXHSPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70181A0)
#define PROTO_SEARCHXHSPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7017CB0)
#define PROTO_SEARCHXHSPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70182A0)
#define PROTO_SEARCHXHSPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7018890)
#define PROTO_SEARCHXHSPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7017670)
#define PROTO_SEARCHXHSPOSTRSP_GET_HASMORE_OFFSET UNITYSDK_OFFSET(0x7017CA0)
#define PROTO_SEARCHXHSPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7018690)
#define PROTO_SEARCHXHSPOSTRSP_GET_POSTLIST_OFFSET UNITYSDK_OFFSET(0x7018680)
#define PROTO_SEARCHXHSPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7018880)
#define PROTO_SEARCHXHSPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7018750)
#define PROTO_SEARCHXHSPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70179D0)
#define PROTO_SEARCHXHSPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7018230)
#define PROTO_SEARCHXHSPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7017B60)
#define PROTO_SEARCHXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7017BB0)
#define PROTO_SEARCHXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7017FA0)
#define PROTO_SEARCHXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70186D0)
#define PROTO_SEARCHXHSPOSTRSP_SET_HASMORE_OFFSET UNITYSDK_OFFSET(0x7017790)
#define PROTO_SEARCHXHSPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7017870)
#define PROTO_SEARCHXHSPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7017E40)
#define PROTO_SEARCHXHSPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7018710)
#define PROTO_SEARCHXHSPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7017E70)
#define PROTO_SEARCHXHSPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7017880)
#define PROTO_SEARCHXHSPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70177A0)

namespace Proto
{
	inline static constexpr unsigned int SearchXhsPostRsp_TypeDefinitionIndex = 35396;

	class SearchXhsPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>** StaticGet__repeated_postList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>**)Il2CppClass::FromTypeDefinitionIndex(SearchXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1BD80, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SearchXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1BD88, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* postList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Boolean hasMore_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SearchXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SearchXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_HasMore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_SET_HASMORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SearchXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SearchXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SearchXhsPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SearchXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_HasMore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_GET_HASMORE_OFFSET))(this);
		}

		static ::Proto::SearchXhsPostRsp* CreateInstance()
		{
			return ((::Proto::SearchXhsPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SearchXhsPostRsp* Clone()
		{
			return ((::Proto::SearchXhsPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SearchXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SearchXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* get_PostList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_GET_POSTLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SearchXhsPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SearchXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SearchXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SearchXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_SEARCHXHSPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
