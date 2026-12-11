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

#define PROTO_GETMYFAVORITEXHSPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D38210)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D38580)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D38080)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D38220)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D38690)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D38830)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D39070)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D37E90)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_GET_HASMORE_OFFSET UNITYSDK_OFFSET(0x6D38820)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D39080)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_GET_POSTLIST_OFFSET UNITYSDK_OFFSET(0x6D38570)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D39060)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D38D10)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D384C0)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D382B0)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D38470)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D38C20)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D38E60)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D38BE0)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_SET_HASMORE_OFFSET UNITYSDK_OFFSET(0x6D38E40)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D38E50)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D38540)
#define PROTO_GETMYFAVORITEXHSPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D381E0)
#define PROTO_GETMYFAVORITEXHSPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D38AB0)
#define PROTO_GETMYFAVORITEXHSPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D38320)
#define PROTO_GETMYFAVORITEXHSPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D37FB0)

namespace Proto
{
	inline static constexpr unsigned int GetMyFavoriteXhsPostRsp_TypeDefinitionIndex = 34428;

	class GetMyFavoriteXhsPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>** StaticGet__repeated_postList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsPost*>**)Il2CppClass::FromTypeDefinitionIndex(GetMyFavoriteXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1A810, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetMyFavoriteXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x1A818, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* postList_; // 0x20
		::System::Boolean hasMore_; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GetMyFavoriteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFavoriteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GetMyFavoriteXhsPostRsp* Clone()
		{
			return ((::Proto::GetMyFavoriteXhsPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GetMyFavoriteXhsPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetMyFavoriteXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::GetMyFavoriteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFavoriteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>* get_PostList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsPost*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_GET_POSTLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::GetMyFavoriteXhsPostRsp* CreateInstance()
		{
			return ((::Proto::GetMyFavoriteXhsPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_HasMore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_GET_HASMORE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GetMyFavoriteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFavoriteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_HasMore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_SET_HASMORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GetMyFavoriteXhsPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetMyFavoriteXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::GetMyFavoriteXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetMyFavoriteXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETMYFAVORITEXHSPOSTRSP_GET_PARSER_OFFSET))();
		}
	};
}
