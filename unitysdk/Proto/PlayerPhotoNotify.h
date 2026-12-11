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
namespace Proto { class ClientPhoto; }
namespace System { class String; }

#define PROTO_PLAYERPHOTONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6353A20)
#define PROTO_PLAYERPHOTONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6354490)
#define PROTO_PLAYERPHOTONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6353E00)
#define PROTO_PLAYERPHOTONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6354670)
#define PROTO_PLAYERPHOTONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6353F50)
#define PROTO_PLAYERPHOTONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6353A70)
#define PROTO_PLAYERPHOTONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63541B0)
#define PROTO_PLAYERPHOTONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6354240)
#define PROTO_PLAYERPHOTONOTIFY_GET_LIKEDPHOTOLIST_OFFSET UNITYSDK_OFFSET(0x6353A30)
#define PROTO_PLAYERPHOTONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6354700)
#define PROTO_PLAYERPHOTONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6354830)
#define PROTO_PLAYERPHOTONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6354420)
#define PROTO_PLAYERPHOTONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6354500)
#define PROTO_PLAYERPHOTONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63540B0)
#define PROTO_PLAYERPHOTONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6354360)
#define PROTO_PLAYERPHOTONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63541C0)
#define PROTO_PLAYERPHOTONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6354960)
#define PROTO_PLAYERPHOTONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6353A40)
#define PROTO_PLAYERPHOTONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63539F0)
#define PROTO_PLAYERPHOTONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6354740)
#define PROTO_PLAYERPHOTONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6354100)
#define PROTO_PLAYERPHOTONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6354570)

namespace Proto
{
	inline static constexpr unsigned int PlayerPhotoNotify_TypeDefinitionIndex = 29118;

	class PlayerPhotoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerPhotoNotify_TypeDefinitionIndex)->GetStaticField(0x12E50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ClientPhoto*>** StaticGet__repeated_likedPhotoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ClientPhoto*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerPhotoNotify_TypeDefinitionIndex)->GetStaticField(0x12E58, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ClientPhoto*>* likedPhotoList_; // 0x20

		::System::Void _ctor(::Proto::PlayerPhotoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerPhotoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ClientPhoto*>* get_LikedPhotoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ClientPhoto*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_GET_LIKEDPHOTOLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerPhotoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerPhotoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerPhotoNotify* CreateInstance()
		{
			return ((::Proto::PlayerPhotoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerPhotoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerPhotoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::PlayerPhotoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerPhotoNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerPhotoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerPhotoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerPhotoNotify* Clone()
		{
			return ((::Proto::PlayerPhotoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerPhotoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerPhotoNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERPHOTONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
