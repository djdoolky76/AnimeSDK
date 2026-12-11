#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CookClientReport; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_ENTITYCOOKWARECOOKINGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x693D6D0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x693D6F0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x693D9D0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x693D350)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x693D810)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x693D8A0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x693D690)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_GET_ACCELERATEDTIMEMS_OFFSET UNITYSDK_OFFSET(0x693CCB0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_GET_ACCELERATIONSTARTTIMEMS_OFFSET UNITYSDK_OFFSET(0x693CCD0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_GET_CLIENTREPORT_OFFSET UNITYSDK_OFFSET(0x693D2D0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_GET_CONFIGDURATIONMS_OFFSET UNITYSDK_OFFSET(0x693E050)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_GET_COOKSTARTTIMEMS_OFFSET UNITYSDK_OFFSET(0x693D2F0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x693CA80)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x693D6E0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x693E000)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x693CCA0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x693D120)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x693CCE0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x693D3A0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x693D300)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x693CE20)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x693DBA0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x693CBA0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_SET_ACCELERATEDTIMEMS_OFFSET UNITYSDK_OFFSET(0x693DFF0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_SET_ACCELERATIONSTARTTIMEMS_OFFSET UNITYSDK_OFFSET(0x693E030)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_SET_CLIENTREPORT_OFFSET UNITYSDK_OFFSET(0x693CE10)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_SET_CONFIGDURATIONMS_OFFSET UNITYSDK_OFFSET(0x693E040)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_SET_COOKSTARTTIMEMS_OFFSET UNITYSDK_OFFSET(0x693DFE0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x693CCC0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x693D2E0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x693DFB0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x693D6A0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x693CBD0)
#define PROTO_ENTITYCOOKWARECOOKINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x693D540)
#define PROTO_ENTITYCOOKWARECOOKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x693CA60)

namespace Proto
{
	inline static constexpr unsigned int EntityCookwareCookingInfo_TypeDefinitionIndex = 32268;

	class EntityCookwareCookingInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityCookwareCookingInfo_TypeDefinitionIndex)->GetStaticField(0x185C0, 2);
		}
		::Proto::CookClientReport* clientReport_; // 0x20
		::Proto::RewardItemData* item_; // 0x28
		::System::Int64 accelerationStartTimeMs_; // 0x30
		::System::Int64 cookStartTimeMs_; // 0x38
		::System::UInt32 recipeId_; // 0x40
		::System::Byte _padding0[0x4];
		::System::Int64 configDurationMs_; // 0x48
		::System::Int64 acceleratedTimeMs_; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntityCookwareCookingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareCookingInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_RecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_GET_RECIPEID_OFFSET))(this);
		}

		::System::Int64 get_AcceleratedTimeMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_GET_ACCELERATEDTIMEMS_OFFSET))(this);
		}

		::System::Void set_Item(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_SET_ITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_AccelerationStartTimeMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_GET_ACCELERATIONSTARTTIMEMS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ClientReport(::Proto::CookClientReport* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookClientReport*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_SET_CLIENTREPORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EntityCookwareCookingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareCookingInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CookClientReport* get_ClientReport()
		{
			return ((::Proto::CookClientReport*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_GET_CLIENTREPORT_OFFSET))(this);
		}

		::System::Void set_RecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_CookStartTimeMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_GET_COOKSTARTTIMEMS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityCookwareCookingInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityCookwareCookingInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::EntityCookwareCookingInfo* Clone()
		{
			return ((::Proto::EntityCookwareCookingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityCookwareCookingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityCookwareCookingInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RewardItemData* get_Item()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_GET_ITEM_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::EntityCookwareCookingInfo* CreateInstance()
		{
			return ((::Proto::EntityCookwareCookingInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::EntityCookwareCookingInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareCookingInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityCookwareCookingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareCookingInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CookStartTimeMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_SET_COOKSTARTTIMEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AcceleratedTimeMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_SET_ACCELERATEDTIMEMS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_AccelerationStartTimeMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_SET_ACCELERATIONSTARTTIMEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigDurationMs(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_SET_CONFIGDURATIONMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ConfigDurationMs()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWARECOOKINGINFO_GET_CONFIGDURATIONMS_OFFSET))(this);
		}
	};
}
