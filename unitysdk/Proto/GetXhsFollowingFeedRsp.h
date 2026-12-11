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

#define PROTO_GETXHSFOLLOWINGFEEDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D2D860)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D2D330)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D2CDF0)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D2D870)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D2CF60)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D2CB70)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D2D320)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D2D480)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_GET_HASMORE_OFFSET UNITYSDK_OFFSET(0x7D2DA40)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D2CB30)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_GET_POSTLIST_OFFSET UNITYSDK_OFFSET(0x7D2CF50)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D2D900)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D2D910)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D2CA80)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D2D7C0)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D2CA20)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D2D5A0)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D2C820)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D2D440)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_SET_HASMORE_OFFSET UNITYSDK_OFFSET(0x7D2CA70)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D2D1C0)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D2CB00)
#define PROTO_GETXHSFOLLOWINGFEEDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D2D830)
#define PROTO_GETXHSFOLLOWINGFEEDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D2D690)
#define PROTO_GETXHSFOLLOWINGFEEDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D2D1D0)
#define PROTO_GETXHSFOLLOWINGFEEDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D2D0F0)

namespace Proto
{
	inline static constexpr unsigned int GetXhsFollowingFeedRsp_TypeDefinitionIndex = 38889;

	class GetXhsFollowingFeedRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>** StaticGet__repeated_postList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>**)Il2CppClass::FromTypeDefinitionIndex(GetXhsFollowingFeedRsp_TypeDefinitionIndex)->GetStaticField(0x1F220, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsFollowingFeedRsp_TypeDefinitionIndex)->GetStaticField(0x1F228, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* postList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Boolean hasMore_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GetXhsFollowingFeedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsFollowingFeedRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsFollowingFeedRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsFollowingFeedRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_HasMore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_SET_HASMORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::GetXhsFollowingFeedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsFollowingFeedRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsFollowingFeedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsFollowingFeedRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* get_PostList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_GET_POSTLIST_OFFSET))(this);
		}

		static ::Proto::GetXhsFollowingFeedRsp* CreateInstance()
		{
			return ((::Proto::GetXhsFollowingFeedRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GetXhsFollowingFeedRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsFollowingFeedRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GetXhsFollowingFeedRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsFollowingFeedRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GetXhsFollowingFeedRsp* Clone()
		{
			return ((::Proto::GetXhsFollowingFeedRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_HasMore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSFOLLOWINGFEEDRSP_GET_HASMORE_OFFSET))(this);
		}
	};
}
