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
namespace Proto { class XhsRecommendScope; }
namespace System { class String; }

#define PROTO_GETXHSPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6F970)
#define PROTO_GETXHSPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C705F0)
#define PROTO_GETXHSPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C707B0)
#define PROTO_GETXHSPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C70C30)
#define PROTO_GETXHSPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C709F0)
#define PROTO_GETXHSPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C702E0)
#define PROTO_GETXHSPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C6FF60)
#define PROTO_GETXHSPOSTRSP_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x7C6FF90)
#define PROTO_GETXHSPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C6FE40)
#define PROTO_GETXHSPOSTRSP_GET_ISREFRESH_OFFSET UNITYSDK_OFFSET(0x7C707A0)
#define PROTO_GETXHSPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C70BF0)
#define PROTO_GETXHSPOSTRSP_GET_POSTLIST_OFFSET UNITYSDK_OFFSET(0x7C6FF80)
#define PROTO_GETXHSPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C70260)
#define PROTO_GETXHSPOSTRSP_GET_SCOPE_OFFSET UNITYSDK_OFFSET(0x7C6FF70)
#define PROTO_GETXHSPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C6F980)
#define PROTO_GETXHSPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6F850)
#define PROTO_GETXHSPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C70270)
#define PROTO_GETXHSPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C70B80)
#define PROTO_GETXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6FFA0)
#define PROTO_GETXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6FAB0)
#define PROTO_GETXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C6FE00)
#define PROTO_GETXHSPOSTRSP_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x7C70BE0)
#define PROTO_GETXHSPOSTRSP_SET_ISREFRESH_OFFSET UNITYSDK_OFFSET(0x7C70BD0)
#define PROTO_GETXHSPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C709E0)
#define PROTO_GETXHSPOSTRSP_SET_SCOPE_OFFSET UNITYSDK_OFFSET(0x7C70CC0)
#define PROTO_GETXHSPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C709B0)
#define PROTO_GETXHSPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C6F940)
#define PROTO_GETXHSPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C70130)
#define PROTO_GETXHSPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C6F780)
#define PROTO_GETXHSPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C6F5A0)

namespace Proto
{
	inline static constexpr unsigned int GetXhsPostRsp_TypeDefinitionIndex = 38516;

	class GetXhsPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>** StaticGet__repeated_postList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>**)Il2CppClass::FromTypeDefinitionIndex(GetXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1EDA0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1EDA8, 2);
		}
		::Proto::XhsRecommendScope* scope_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* postList_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::UInt32 category_; // 0x34
		::System::Boolean isRefresh_; // 0x38

		::System::Void _ctor(::Proto::GetXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GetXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GetXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::XhsRecommendScope* get_Scope()
		{
			return ((::Proto::XhsRecommendScope*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_GET_SCOPE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* get_PostList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_GET_POSTLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Category()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_GET_CATEGORY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GetXhsPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsRefresh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_GET_ISREFRESH_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GetXhsPostRsp* CreateInstance()
		{
			return ((::Proto::GetXhsPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsRefresh(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_SET_ISREFRESH_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Category(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_GET_PARSER_OFFSET))();
		}

		::Proto::GetXhsPostRsp* Clone()
		{
			return ((::Proto::GetXhsPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Scope(::Proto::XhsRecommendScope* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsRecommendScope*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTRSP_SET_SCOPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
