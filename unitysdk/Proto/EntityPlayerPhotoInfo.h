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

#define PROTO_ENTITYPLAYERPHOTOINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65CD4E0)
#define PROTO_ENTITYPLAYERPHOTOINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65CD4F0)
#define PROTO_ENTITYPLAYERPHOTOINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x65CDA20)
#define PROTO_ENTITYPLAYERPHOTOINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x65CDFD0)
#define PROTO_ENTITYPLAYERPHOTOINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CD930)
#define PROTO_ENTITYPLAYERPHOTOINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65CDF00)
#define PROTO_ENTITYPLAYERPHOTOINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x65CDFC0)
#define PROTO_ENTITYPLAYERPHOTOINFO_GET_BIRTHDAYTIME_OFFSET UNITYSDK_OFFSET(0x65CD870)
#define PROTO_ENTITYPLAYERPHOTOINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CD640)
#define PROTO_ENTITYPLAYERPHOTOINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65CE130)
#define PROTO_ENTITYPLAYERPHOTOINFO_GET_PHOTOKEY_OFFSET UNITYSDK_OFFSET(0x65CE050)
#define PROTO_ENTITYPLAYERPHOTOINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65CDCB0)
#define PROTO_ENTITYPLAYERPHOTOINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CDAC0)
#define PROTO_ENTITYPLAYERPHOTOINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65CDDE0)
#define PROTO_ENTITYPLAYERPHOTOINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65CD9D0)
#define PROTO_ENTITYPLAYERPHOTOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65CD760)
#define PROTO_ENTITYPLAYERPHOTOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65CDB00)
#define PROTO_ENTITYPLAYERPHOTOINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65CD610)
#define PROTO_ENTITYPLAYERPHOTOINFO_SET_BIRTHDAYTIME_OFFSET UNITYSDK_OFFSET(0x65CD4A0)
#define PROTO_ENTITYPLAYERPHOTOINFO_SET_PHOTOKEY_OFFSET UNITYSDK_OFFSET(0x65CD820)
#define PROTO_ENTITYPLAYERPHOTOINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65CD8A0)
#define PROTO_ENTITYPLAYERPHOTOINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x65CD4B0)
#define PROTO_ENTITYPLAYERPHOTOINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x65CE060)
#define PROTO_ENTITYPLAYERPHOTOINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65CD8D0)
#define PROTO_ENTITYPLAYERPHOTOINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x65CD880)

namespace Proto
{
	inline static constexpr unsigned int EntityPlayerPhotoInfo_TypeDefinitionIndex = 30498;

	class EntityPlayerPhotoInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityPlayerPhotoInfo_TypeDefinitionIndex)->GetStaticField(0x157D8, 2);
		}
		::System::String* photoKey_; // 0x20
		::System::Int64 birthdayTime_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityPlayerPhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlayerPhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO__CCTOR_OFFSET))();
		}

		::System::Void set_BirthdayTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_SET_BIRTHDAYTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int64 get_BirthdayTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_GET_BIRTHDAYTIME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_TOSTRING_OFFSET))(this);
		}

		static ::Proto::EntityPlayerPhotoInfo* CreateInstance()
		{
			return ((::Proto::EntityPlayerPhotoInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PhotoKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_SET_PHOTOKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::EntityPlayerPhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlayerPhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityPlayerPhotoInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityPlayerPhotoInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::EntityPlayerPhotoInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlayerPhotoInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::EntityPlayerPhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityPlayerPhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EntityPlayerPhotoInfo* Clone()
		{
			return ((::Proto::EntityPlayerPhotoInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_CLONE_OFFSET))(this);
		}

		::System::String* get_PhotoKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_GET_PHOTOKEY_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityPlayerPhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPlayerPhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLAYERPHOTOINFO_GET_PARSER_OFFSET))();
		}
	};
}
