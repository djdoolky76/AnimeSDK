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

#define PROTO_PUBLICSCENEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE3720)
#define PROTO_PUBLICSCENEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DE3730)
#define PROTO_PUBLICSCENEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DE34A0)
#define PROTO_PUBLICSCENEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6DE2D20)
#define PROTO_PUBLICSCENEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE33C0)
#define PROTO_PUBLICSCENEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DE3640)
#define PROTO_PUBLICSCENEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE2F60)
#define PROTO_PUBLICSCENEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE30E0)
#define PROTO_PUBLICSCENEINFO_GET_GAMEAPPID_OFFSET UNITYSDK_OFFSET(0x6DE3070)
#define PROTO_PUBLICSCENEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DE3080)
#define PROTO_PUBLICSCENEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DE36E0)
#define PROTO_PUBLICSCENEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE3200)
#define PROTO_PUBLICSCENEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DE2E20)
#define PROTO_PUBLICSCENEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE3450)
#define PROTO_PUBLICSCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE3360)
#define PROTO_PUBLICSCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE3530)
#define PROTO_PUBLICSCENEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE30B0)
#define PROTO_PUBLICSCENEINFO_SET_GAMEAPPID_OFFSET UNITYSDK_OFFSET(0x6DE3330)
#define PROTO_PUBLICSCENEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DE2F70)
#define PROTO_PUBLICSCENEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DE36F0)
#define PROTO_PUBLICSCENEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE2FA0)
#define PROTO_PUBLICSCENEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DE2F20)
#define PROTO_PUBLICSCENEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6DE3340)

namespace Proto
{
	inline static constexpr unsigned int PublicSceneInfo_TypeDefinitionIndex = 27081;

	class PublicSceneInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PublicSceneInfo_TypeDefinitionIndex)->GetStaticField(0x1B090, 2);
		}
		::System::UInt32 gameAppId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PublicSceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublicSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PublicSceneInfo* Clone()
		{
			return ((::Proto::PublicSceneInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PublicSceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PublicSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_GameAppId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_GET_GAMEAPPID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GameAppId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_SET_GAMEAPPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PublicSceneInfo* CreateInstance()
		{
			return ((::Proto::PublicSceneInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PublicSceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublicSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::PublicSceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublicSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PublicSceneInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PublicSceneInfo*&))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::PublicSceneInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublicSceneInfo*&))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
