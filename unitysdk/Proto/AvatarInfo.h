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
namespace Proto { class AvatarActionData; }
namespace Proto { class AvatarBuffInfo; }
namespace System { class String; }

#define PROTO_AVATARINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF0CC0)
#define PROTO_AVATARINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EF1B10)
#define PROTO_AVATARINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EF17B0)
#define PROTO_AVATARINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7EF0460)
#define PROTO_AVATARINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF0E00)
#define PROTO_AVATARINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EF0890)
#define PROTO_AVATARINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EF1DB0)
#define PROTO_AVATARINFO_GET_ACTIONDATALIST_OFFSET UNITYSDK_OFFSET(0x7EF1DC0)
#define PROTO_AVATARINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7EF0870)
#define PROTO_AVATARINFO_GET_BUFFLIST_OFFSET UNITYSDK_OFFSET(0x7EF0880)
#define PROTO_AVATARINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF1140)
#define PROTO_AVATARINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EF1260)
#define PROTO_AVATARINFO_GET_STAMINAFOODITEMID_OFFSET UNITYSDK_OFFSET(0x7EF16B0)
#define PROTO_AVATARINFO_GET_STAMINALIMIT_OFFSET UNITYSDK_OFFSET(0x7EF1DD0)
#define PROTO_AVATARINFO_GET_STAMINAPOINTS_OFFSET UNITYSDK_OFFSET(0x7EF0CB0)
#define PROTO_AVATARINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EF16D0)
#define PROTO_AVATARINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF0CD0)
#define PROTO_AVATARINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EF04B0)
#define PROTO_AVATARINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF0FB0)
#define PROTO_AVATARINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF0710)
#define PROTO_AVATARINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF12C0)
#define PROTO_AVATARINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF1290)
#define PROTO_AVATARINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7EF0450)
#define PROTO_AVATARINFO_SET_STAMINAFOODITEMID_OFFSET UNITYSDK_OFFSET(0x7EF1130)
#define PROTO_AVATARINFO_SET_STAMINALIMIT_OFFSET UNITYSDK_OFFSET(0x7EF16C0)
#define PROTO_AVATARINFO_SET_STAMINAPOINTS_OFFSET UNITYSDK_OFFSET(0x7EF17A0)
#define PROTO_AVATARINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EF06E0)
#define PROTO_AVATARINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EF1AE0)
#define PROTO_AVATARINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EF19B0)
#define PROTO_AVATARINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EF0FF0)
#define PROTO_AVATARINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7EF0500)

namespace Proto
{
	inline static constexpr unsigned int AvatarInfo_TypeDefinitionIndex = 39652;

	class AvatarInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::AvatarBuffInfo*>** StaticGet__repeated_buffList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AvatarBuffInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AvatarInfo_TypeDefinitionIndex)->GetStaticField(0x19C50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AvatarActionData*>** StaticGet__repeated_actionDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AvatarActionData*>**)Il2CppClass::FromTypeDefinitionIndex(AvatarInfo_TypeDefinitionIndex)->GetStaticField(0x19C58, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AvatarInfo_TypeDefinitionIndex)->GetStaticField(0x19C60, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AvatarActionData*>* actionDataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AvatarBuffInfo*>* buffList_; // 0x28
		::System::UInt32 staminaPoints_; // 0x30
		::System::UInt32 avatarId_; // 0x34
		::System::UInt32 staminaFoodItemId_; // 0x38
		::System::UInt32 staminaLimit_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AvatarInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AvatarInfo* Clone()
		{
			return ((::Proto::AvatarInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_GET_AVATARID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AvatarBuffInfo*>* get_BuffList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AvatarBuffInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_GET_BUFFLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AvatarInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarInfo*&))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_StaminaPoints()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_GET_STAMINAPOINTS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AvatarInfo* CreateInstance()
		{
			return ((::Proto::AvatarInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_StaminaFoodItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_SET_STAMINAFOODITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AvatarInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AvatarInfo*&))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_StaminaFoodItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_GET_STAMINAFOODITEMID_OFFSET))(this);
		}

		::System::Void set_StaminaLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_SET_STAMINALIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::AvatarInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StaminaPoints(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_SET_STAMINAPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::AvatarInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AvatarInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AvatarInfo*))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AvatarActionData*>* get_ActionDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AvatarActionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_GET_ACTIONDATALIST_OFFSET))(this);
		}

		::System::UInt32 get_StaminaLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARINFO_GET_STAMINALIMIT_OFFSET))(this);
		}
	};
}
