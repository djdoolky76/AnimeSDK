#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FAVORITEXHSPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x738B7B0)
#define PROTO_FAVORITEXHSPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x738BA20)
#define PROTO_FAVORITEXHSPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x738B6E0)
#define PROTO_FAVORITEXHSPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x738B5D0)
#define PROTO_FAVORITEXHSPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x738BCC0)
#define PROTO_FAVORITEXHSPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x738B320)
#define PROTO_FAVORITEXHSPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x738BCB0)
#define PROTO_FAVORITEXHSPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x738B820)
#define PROTO_FAVORITEXHSPOSTREQ_GET_ISFAVORITE_OFFSET UNITYSDK_OFFSET(0x738B6D0)
#define PROTO_FAVORITEXHSPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x738B1D0)
#define PROTO_FAVORITEXHSPOSTREQ_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x738B770)
#define PROTO_FAVORITEXHSPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x738B7C0)
#define PROTO_FAVORITEXHSPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x738B3D0)
#define PROTO_FAVORITEXHSPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x738B210)
#define PROTO_FAVORITEXHSPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x738B9D0)
#define PROTO_FAVORITEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x738B940)
#define PROTO_FAVORITEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x738BB10)
#define PROTO_FAVORITEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x738B7E0)
#define PROTO_FAVORITEXHSPOSTREQ_SET_ISFAVORITE_OFFSET UNITYSDK_OFFSET(0x738B9C0)
#define PROTO_FAVORITEXHSPOSTREQ_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x738BD70)
#define PROTO_FAVORITEXHSPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x738BC80)
#define PROTO_FAVORITEXHSPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x738B780)
#define PROTO_FAVORITEXHSPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x738B500)
#define PROTO_FAVORITEXHSPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x738B6B0)
#define PROTO_FAVORITEXHSPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x738B660)

namespace Proto
{
	inline static constexpr unsigned int FavoriteXhsPostReq_TypeDefinitionIndex = 37079;

	class FavoriteXhsPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FavoriteXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x1DD48, 2);
		}
		::System::UInt64 postId_; // 0x20
		::System::Boolean isFavorite_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FavoriteXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavoriteXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::FavoriteXhsPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavoriteXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::FavoriteXhsPostReq* Clone()
		{
			return ((::Proto::FavoriteXhsPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsFavorite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_GET_ISFAVORITE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FavoriteXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavoriteXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_GET_POSTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::FavoriteXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavoriteXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsFavorite(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_SET_ISFAVORITE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FavoriteXhsPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FavoriteXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FavoriteXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FavoriteXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FavoriteXhsPostReq* CreateInstance()
		{
			return ((::Proto::FavoriteXhsPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTREQ_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
