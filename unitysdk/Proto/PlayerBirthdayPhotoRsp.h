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

#define PROTO_PLAYERBIRTHDAYPHOTORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A61B40)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A619A0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A61900)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A62220)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A61B50)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A61A80)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A623C0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A62100)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6A61CA0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A623D0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A620B0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A62410)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A61870)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A61EC0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A61C00)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A61FE0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A61D10)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A620C0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6A618B0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A620A0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A622C0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A61C70)
#define PROTO_PLAYERBIRTHDAYPHOTORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A622F0)
#define PROTO_PLAYERBIRTHDAYPHOTORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A61C50)
#define PROTO_PLAYERBIRTHDAYPHOTORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A61CB0)

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayPhotoRsp_TypeDefinitionIndex = 33034;

	class PlayerBirthdayPhotoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayPhotoRsp_TypeDefinitionIndex)->GetStaticField(0x13EA8, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::PlayerBirthdayPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerBirthdayPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBirthdayPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerBirthdayPhotoRsp* CreateInstance()
		{
			return ((::Proto::PlayerBirthdayPhotoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerBirthdayPhotoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayPhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlayerBirthdayPhotoRsp* Clone()
		{
			return ((::Proto::PlayerBirthdayPhotoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBirthdayPhotoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBirthdayPhotoRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerBirthdayPhotoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBirthdayPhotoRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTORSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
