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

#define PROTO_PLAYERBIRTHDAYPHOTOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x660FDC0)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x660FC70)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x660FF30)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66100A0)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x660FA50)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x660F9A0)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6610250)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x660FE10)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x660FFC0)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6610260)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66102D0)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6610220)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x660F890)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x660FB00)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x660FCC0)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x660FB70)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x660FDD0)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x660FD70)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x660F860)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66102A0)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x660FFD0)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x660FB50)
#define PROTO_PLAYERBIRTHDAYPHOTOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66101D0)

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayPhotoReq_TypeDefinitionIndex = 30687;

	class PlayerBirthdayPhotoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayPhotoReq_TypeDefinitionIndex)->GetStaticField(0x13EA0, 2);
		}
		::System::String* fileKey_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerBirthdayPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerBirthdayPhotoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayPhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PlayerBirthdayPhotoReq* CreateInstance()
		{
			return ((::Proto::PlayerBirthdayPhotoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBirthdayPhotoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBirthdayPhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_GET_FILEKEY_OFFSET))(this);
		}

		::Proto::PlayerBirthdayPhotoReq* Clone()
		{
			return ((::Proto::PlayerBirthdayPhotoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerBirthdayPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlayerBirthdayPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBirthdayPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBirthdayPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYPHOTOREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
