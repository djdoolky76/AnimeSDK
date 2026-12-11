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

#define PROTO_FAVORITEXHSPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C1CE50)
#define PROTO_FAVORITEXHSPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C1C8C0)
#define PROTO_FAVORITEXHSPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C1C3D0)
#define PROTO_FAVORITEXHSPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C1CFC0)
#define PROTO_FAVORITEXHSPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C1C7B0)
#define PROTO_FAVORITEXHSPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C1C310)
#define PROTO_FAVORITEXHSPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C1C7A0)
#define PROTO_FAVORITEXHSPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C1C4B0)
#define PROTO_FAVORITEXHSPOSTRSP_GET_ISFAVORITE_OFFSET UNITYSDK_OFFSET(0x7C1C300)
#define PROTO_FAVORITEXHSPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C1C700)
#define PROTO_FAVORITEXHSPOSTRSP_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x7C1C740)
#define PROTO_FAVORITEXHSPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C1C880)
#define PROTO_FAVORITEXHSPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C1C890)
#define PROTO_FAVORITEXHSPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C1C5D0)
#define PROTO_FAVORITEXHSPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C1CE70)
#define PROTO_FAVORITEXHSPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C1C750)
#define PROTO_FAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C1CDB0)
#define PROTO_FAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C1CA40)
#define PROTO_FAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C1C470)
#define PROTO_FAVORITEXHSPOSTRSP_SET_ISFAVORITE_OFFSET UNITYSDK_OFFSET(0x7C1CE60)
#define PROTO_FAVORITEXHSPOSTRSP_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x7C1D060)
#define PROTO_FAVORITEXHSPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C1D050)
#define PROTO_FAVORITEXHSPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C1D070)
#define PROTO_FAVORITEXHSPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C1CF90)
#define PROTO_FAVORITEXHSPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C1CCE0)
#define PROTO_FAVORITEXHSPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C1C860)
#define PROTO_FAVORITEXHSPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C1CC90)

namespace Proto
{
	inline static constexpr unsigned int FavoriteXhsPostRsp_TypeDefinitionIndex = 38287;

	class FavoriteXhsPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FavoriteXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1EAA0, 2);
		}
		::System::Boolean isFavorite_; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x24
		::System::UInt64 postId_; // 0x28

		::System::Void _ctor(::Proto::FavoriteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavoriteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_IsFavorite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_GET_ISFAVORITE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FavoriteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavoriteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_GET_POSTID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FavoriteXhsPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FavoriteXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::FavoriteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FavoriteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FavoriteXhsPostRsp* CreateInstance()
		{
			return ((::Proto::FavoriteXhsPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FavoriteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavoriteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsFavorite(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_SET_ISFAVORITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FavoriteXhsPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavoriteXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FavoriteXhsPostRsp* Clone()
		{
			return ((::Proto::FavoriteXhsPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORITEXHSPOSTRSP_TOSTRING_OFFSET))(this);
		}
	};
}
