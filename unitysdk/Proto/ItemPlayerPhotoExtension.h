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

#define PROTO_ITEMPLAYERPHOTOEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69E9B90)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69E9860)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x69E9360)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x69E9660)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E9D30)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69E9590)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x69E9350)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_GET_BIRTHDAYTIME_OFFSET UNITYSDK_OFFSET(0x69E9540)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69E9290)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69E9510)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_GET_PHOTOKEY_OFFSET UNITYSDK_OFFSET(0x69E9CD0)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69E9BA0)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69E9550)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69E96E0)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69E9CE0)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69E9400)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69E99B0)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69E9260)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_SET_BIRTHDAYTIME_OFFSET UNITYSDK_OFFSET(0x69E9650)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_SET_PHOTOKEY_OFFSET UNITYSDK_OFFSET(0x69E94C0)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69E9980)
#define PROTO_ITEMPLAYERPHOTOEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x69E9B60)
#define PROTO_ITEMPLAYERPHOTOEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x69E91A0)
#define PROTO_ITEMPLAYERPHOTOEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69E9800)
#define PROTO_ITEMPLAYERPHOTOEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x69E9240)

namespace Proto
{
	inline static constexpr unsigned int ItemPlayerPhotoExtension_TypeDefinitionIndex = 32725;

	class ItemPlayerPhotoExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemPlayerPhotoExtension_TypeDefinitionIndex)->GetStaticField(0x18AF8, 2);
		}
		::System::String* photoKey_; // 0x20
		::System::Int64 birthdayTime_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemPlayerPhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemPlayerPhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ItemPlayerPhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemPlayerPhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Int64 get_BirthdayTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_GET_BIRTHDAYTIME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ItemPlayerPhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemPlayerPhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ItemPlayerPhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemPlayerPhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BirthdayTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_SET_BIRTHDAYTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemPlayerPhotoExtension* Clone()
		{
			return ((::Proto::ItemPlayerPhotoExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PhotoKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_SET_PHOTOKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ItemPlayerPhotoExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemPlayerPhotoExtension*&))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_PhotoKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_GET_PHOTOKEY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemPlayerPhotoExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemPlayerPhotoExtension*&))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ItemPlayerPhotoExtension* CreateInstance()
		{
			return ((::Proto::ItemPlayerPhotoExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
