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

#define PROTO_PLAYERUPDATEAVATARIDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AC4D90)
#define PROTO_PLAYERUPDATEAVATARIDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AC57C0)
#define PROTO_PLAYERUPDATEAVATARIDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AC5320)
#define PROTO_PLAYERUPDATEAVATARIDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6AC4DA0)
#define PROTO_PLAYERUPDATEAVATARIDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AC5450)
#define PROTO_PLAYERUPDATEAVATARIDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AC53B0)
#define PROTO_PLAYERUPDATEAVATARIDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AC5130)
#define PROTO_PLAYERUPDATEAVATARIDREQ_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6AC5000)
#define PROTO_PLAYERUPDATEAVATARIDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AC5010)
#define PROTO_PLAYERUPDATEAVATARIDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AC5570)
#define PROTO_PLAYERUPDATEAVATARIDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AC51F0)
#define PROTO_PLAYERUPDATEAVATARIDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AC51E0)
#define PROTO_PLAYERUPDATEAVATARIDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AC4EC0)
#define PROTO_PLAYERUPDATEAVATARIDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AC5500)
#define PROTO_PLAYERUPDATEAVATARIDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AC5180)
#define PROTO_PLAYERUPDATEAVATARIDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AC56B0)
#define PROTO_PLAYERUPDATEAVATARIDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AC5140)
#define PROTO_PLAYERUPDATEAVATARIDREQ_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6AC5840)
#define PROTO_PLAYERUPDATEAVATARIDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AC55B0)
#define PROTO_PLAYERUPDATEAVATARIDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AC4D60)
#define PROTO_PLAYERUPDATEAVATARIDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AC55E0)
#define PROTO_PLAYERUPDATEAVATARIDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AC4FC0)
#define PROTO_PLAYERUPDATEAVATARIDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6AC5550)

namespace Proto
{
	inline static constexpr unsigned int PlayerUpdateAvatarIdReq_TypeDefinitionIndex = 33263;

	class PlayerUpdateAvatarIdReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerUpdateAvatarIdReq_TypeDefinitionIndex)->GetStaticField(0x19240, 2);
		}
		::System::UInt32 avatarId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerUpdateAvatarIdReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerUpdateAvatarIdReq* Clone()
		{
			return ((::Proto::PlayerUpdateAvatarIdReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_GET_AVATARID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerUpdateAvatarIdReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::PlayerUpdateAvatarIdReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PlayerUpdateAvatarIdReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PlayerUpdateAvatarIdReq* CreateInstance()
		{
			return ((::Proto::PlayerUpdateAvatarIdReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerUpdateAvatarIdReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerUpdateAvatarIdReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerUpdateAvatarIdReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATEAVATARIDREQ_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
