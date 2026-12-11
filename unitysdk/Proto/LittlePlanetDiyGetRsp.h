#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LittlePlanetDiyReviewStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_LITTLEPLANETDIYGETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E66150)
#define PROTO_LITTLEPLANETDIYGETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E65C00)
#define PROTO_LITTLEPLANETDIYGETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E65440)
#define PROTO_LITTLEPLANETDIYGETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E658F0)
#define PROTO_LITTLEPLANETDIYGETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E665E0)
#define PROTO_LITTLEPLANETDIYGETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E65580)
#define PROTO_LITTLEPLANETDIYGETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E66D40)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x7E65FE0)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x7E665D0)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x7E65BE0)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E661B0)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x7E66D50)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x7E662D0)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E662E0)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x7E65BF0)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E66750)
#define PROTO_LITTLEPLANETDIYGETRSP_GET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x7E66ED0)
#define PROTO_LITTLEPLANETDIYGETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E66D60)
#define PROTO_LITTLEPLANETDIYGETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E664D0)
#define PROTO_LITTLEPLANETDIYGETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E65980)
#define PROTO_LITTLEPLANETDIYGETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E66580)
#define PROTO_LITTLEPLANETDIYGETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E66340)
#define PROTO_LITTLEPLANETDIYGETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E66760)
#define PROTO_LITTLEPLANETDIYGETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E66170)
#define PROTO_LITTLEPLANETDIYGETRSP_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x7E66740)
#define PROTO_LITTLEPLANETDIYGETRSP_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x7E66E90)
#define PROTO_LITTLEPLANETDIYGETRSP_SET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x7E65FF0)
#define PROTO_LITTLEPLANETDIYGETRSP_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x7E66320)
#define PROTO_LITTLEPLANETDIYGETRSP_SET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x7E66110)
#define PROTO_LITTLEPLANETDIYGETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E66330)
#define PROTO_LITTLEPLANETDIYGETRSP_SET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x7E66160)
#define PROTO_LITTLEPLANETDIYGETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E66EA0)
#define PROTO_LITTLEPLANETDIYGETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E66120)
#define PROTO_LITTLEPLANETDIYGETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E66000)
#define PROTO_LITTLEPLANETDIYGETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E659F0)
#define PROTO_LITTLEPLANETDIYGETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E65B30)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyGetRsp_TypeDefinitionIndex = 27439;

	class LittlePlanetDiyGetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyGetRsp_TypeDefinitionIndex)->GetStaticField(0x18CF8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyGetRsp_TypeDefinitionIndex)->GetStaticField(0x18D00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* entityList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 contentVersion_; // 0x2C
		::System::UInt32 pendingVersion_; // 0x30
		::System::UInt32 actionId_; // 0x34
		::System::UInt32 dataVersion_; // 0x38
		::Proto::LittlePlanetDiyReviewStatus reviewStatus_; // 0x3C
		::System::UInt32 ownerUid_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LittlePlanetDiyGetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyGetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetDiyGetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyGetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LittlePlanetDiyGetRsp* Clone()
		{
			return ((::Proto::LittlePlanetDiyGetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_DataVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_DATAVERSION_OFFSET))(this);
		}

		::System::UInt32 get_PendingVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_PENDINGVERSION_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ActionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_ACTIONID_OFFSET))(this);
		}

		::System::Void set_DataVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_SET_DATAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PendingVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_SET_PENDINGVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ReviewStatus(::Proto::LittlePlanetDiyReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewStatus))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_SET_REVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_OWNERUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::LittlePlanetDiyGetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyGetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetDiyGetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetDiyGetRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_CONTENTVERSION_OFFSET))(this);
		}

		static ::Proto::LittlePlanetDiyGetRsp* CreateInstance()
		{
			return ((::Proto::LittlePlanetDiyGetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ActionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_SET_ACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LittlePlanetDiyGetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetDiyGetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ContentVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LittlePlanetDiyGetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyGetRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::LittlePlanetDiyReviewStatus get_ReviewStatus()
		{
			return ((::Proto::LittlePlanetDiyReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETRSP_GET_REVIEWSTATUS_OFFSET))(this);
		}
	};
}
