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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYERBIRTHDAYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64D41B0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64D44E0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64D3AB0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64D3C60)
#define PROTO_PLAYERBIRTHDAYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D3570)
#define PROTO_PLAYERBIRTHDAYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64D3720)
#define PROTO_PLAYERBIRTHDAYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64D4490)
#define PROTO_PLAYERBIRTHDAYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D3F30)
#define PROTO_PLAYERBIRTHDAYNOTIFY_GET_HASUPLOADEDBIRTHDAYPHOTO_OFFSET UNITYSDK_OFFSET(0x64D3390)
#define PROTO_PLAYERBIRTHDAYNOTIFY_GET_ISCELEBRATED_OFFSET UNITYSDK_OFFSET(0x64D3DE0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_GET_NPCGIFTLIST_OFFSET UNITYSDK_OFFSET(0x64D41C0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64D44A0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64D4050)
#define PROTO_PLAYERBIRTHDAYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D3D60)
#define PROTO_PLAYERBIRTHDAYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64D3CF0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D36D0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D3DF0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64D41D0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D3EF0)
#define PROTO_PLAYERBIRTHDAYNOTIFY_SET_HASUPLOADEDBIRTHDAYPHOTO_OFFSET UNITYSDK_OFFSET(0x64D4480)
#define PROTO_PLAYERBIRTHDAYNOTIFY_SET_ISCELEBRATED_OFFSET UNITYSDK_OFFSET(0x64D4560)
#define PROTO_PLAYERBIRTHDAYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64D4450)
#define PROTO_PLAYERBIRTHDAYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64D4180)
#define PROTO_PLAYERBIRTHDAYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64D4360)
#define PROTO_PLAYERBIRTHDAYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64D34C0)
#define PROTO_PLAYERBIRTHDAYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64D33A0)

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayNotify_TypeDefinitionIndex = 29881;

	class PlayerBirthdayNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_npcGiftList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayNotify_TypeDefinitionIndex)->GetStaticField(0x14820, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayNotify_TypeDefinitionIndex)->GetStaticField(0x14828, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* npcGiftList_; // 0x20
		::System::Boolean isCelebrated_; // 0x28
		::System::Boolean hasUploadedBirthdayPhoto_; // 0x29

		::System::Void _ctor(::Proto::PlayerBirthdayNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Boolean get_HasUploadedBirthdayPhoto()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_GET_HASUPLOADEDBIRTHDAYPHOTO_OFFSET))(this);
		}

		static ::Proto::PlayerBirthdayNotify* CreateInstance()
		{
			return ((::Proto::PlayerBirthdayNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBirthdayNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerBirthdayNotify* Clone()
		{
			return ((::Proto::PlayerBirthdayNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerBirthdayNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsCelebrated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_GET_ISCELEBRATED_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_NpcGiftList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_GET_NPCGIFTLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_HasUploadedBirthdayPhoto(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_SET_HASUPLOADEDBIRTHDAYPHOTO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerBirthdayNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PlayerBirthdayNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBirthdayNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBirthdayNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBirthdayNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsCelebrated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERBIRTHDAYNOTIFY_SET_ISCELEBRATED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
