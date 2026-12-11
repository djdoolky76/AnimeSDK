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

#define PROTO_QUERYSOCIALFRIENDINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62F22F0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62F2300)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62F25F0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62F2BF0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F2130)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62F26B0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62F2940)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F24D0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_GET_FRIENDUIDLIST_OFFSET UNITYSDK_OFFSET(0x62F2370)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62F28D0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62F2910)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F27A0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62F29E0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F2230)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F2B30)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62F20B0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F2490)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62F2380)
#define PROTO_QUERYSOCIALFRIENDINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62F2C60)
#define PROTO_QUERYSOCIALFRIENDINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F23B0)
#define PROTO_QUERYSOCIALFRIENDINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62F2280)
#define PROTO_QUERYSOCIALFRIENDINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62F2950)

namespace Proto
{
	inline static constexpr unsigned int QuerySocialFriendInfoReq_TypeDefinitionIndex = 28875;

	class QuerySocialFriendInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_friendUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialFriendInfoReq_TypeDefinitionIndex)->GetStaticField(0x12878, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialFriendInfoReq_TypeDefinitionIndex)->GetStaticField(0x12880, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* friendUidList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::QuerySocialFriendInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::QuerySocialFriendInfoReq* CreateInstance()
		{
			return ((::Proto::QuerySocialFriendInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FriendUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_GET_FRIENDUIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::QuerySocialFriendInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::QuerySocialFriendInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::QuerySocialFriendInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuerySocialFriendInfoReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::QuerySocialFriendInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuerySocialFriendInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::QuerySocialFriendInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::QuerySocialFriendInfoReq* Clone()
		{
			return ((::Proto::QuerySocialFriendInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
