#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SnowmanHeadOffsetType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SNOWMANENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6585BC0)
#define PROTO_SNOWMANENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6586170)
#define PROTO_SNOWMANENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6585680)
#define PROTO_SNOWMANENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x65858B0)
#define PROTO_SNOWMANENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6585300)
#define PROTO_SNOWMANENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65855A0)
#define PROTO_SNOWMANENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6586490)
#define PROTO_SNOWMANENTITYINFO_GET_ACTIONASSETID_OFFSET UNITYSDK_OFFSET(0x6586450)
#define PROTO_SNOWMANENTITYINFO_GET_BODYASSETID_OFFSET UNITYSDK_OFFSET(0x6585720)
#define PROTO_SNOWMANENTITYINFO_GET_BODYDIAMETER_OFFSET UNITYSDK_OFFSET(0x6585BD0)
#define PROTO_SNOWMANENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6585480)
#define PROTO_SNOWMANENTITYINFO_GET_HEADASSETID_OFFSET UNITYSDK_OFFSET(0x6586460)
#define PROTO_SNOWMANENTITYINFO_GET_HEADDIAMETER_OFFSET UNITYSDK_OFFSET(0x6586480)
#define PROTO_SNOWMANENTITYINFO_GET_HEADOFFSET_OFFSET UNITYSDK_OFFSET(0x6586470)
#define PROTO_SNOWMANENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6585BF0)
#define PROTO_SNOWMANENTITYINFO_GET_SPECIALENTITYID_OFFSET UNITYSDK_OFFSET(0x6585180)
#define PROTO_SNOWMANENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6586110)
#define PROTO_SNOWMANENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6585740)
#define PROTO_SNOWMANENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6585940)
#define PROTO_SNOWMANENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6585390)
#define PROTO_SNOWMANENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6585190)
#define PROTO_SNOWMANENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6585C20)
#define PROTO_SNOWMANENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6585870)
#define PROTO_SNOWMANENTITYINFO_SET_ACTIONASSETID_OFFSET UNITYSDK_OFFSET(0x6585470)
#define PROTO_SNOWMANENTITYINFO_SET_BODYASSETID_OFFSET UNITYSDK_OFFSET(0x65858A0)
#define PROTO_SNOWMANENTITYINFO_SET_BODYDIAMETER_OFFSET UNITYSDK_OFFSET(0x6585BE0)
#define PROTO_SNOWMANENTITYINFO_SET_HEADASSETID_OFFSET UNITYSDK_OFFSET(0x6585730)
#define PROTO_SNOWMANENTITYINFO_SET_HEADDIAMETER_OFFSET UNITYSDK_OFFSET(0x6586440)
#define PROTO_SNOWMANENTITYINFO_SET_HEADOFFSET_OFFSET UNITYSDK_OFFSET(0x65852F0)
#define PROTO_SNOWMANENTITYINFO_SET_SPECIALENTITYID_OFFSET UNITYSDK_OFFSET(0x6585B50)
#define PROTO_SNOWMANENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6585B60)
#define PROTO_SNOWMANENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6585B90)
#define PROTO_SNOWMANENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6585A80)
#define PROTO_SNOWMANENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65853E0)
#define PROTO_SNOWMANENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6585400)

namespace Proto
{
	inline static constexpr unsigned int SnowmanEntityInfo_TypeDefinitionIndex = 30332;

	class SnowmanEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SnowmanEntityInfo_TypeDefinitionIndex)->GetStaticField(0x15810, 2);
		}
		::System::UInt32 bodyAssetId_; // 0x20
		::System::UInt32 actionAssetId_; // 0x24
		::Proto::SnowmanHeadOffsetType headOffset_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Double headDiameter_; // 0x30
		::System::UInt32 headAssetId_; // 0x38
		::System::UInt32 specialEntityId_; // 0x3C
		::System::Double bodyDiameter_; // 0x40

		::System::Void _ctor(::Proto::SnowmanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_SpecialEntityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_GET_SPECIALENTITYID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_HeadOffset(::Proto::SnowmanHeadOffsetType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanHeadOffsetType))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_SET_HEADOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SnowmanEntityInfo* CreateInstance()
		{
			return ((::Proto::SnowmanEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ActionAssetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_SET_ACTIONASSETID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SnowmanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_BodyAssetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_GET_BODYASSETID_OFFSET))(this);
		}

		::System::Void set_HeadAssetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_SET_HEADASSETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_BodyAssetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_SET_BODYASSETID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SnowmanEntityInfo* Clone()
		{
			return ((::Proto::SnowmanEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_SpecialEntityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_SET_SPECIALENTITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Double get_BodyDiameter()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_GET_BODYDIAMETER_OFFSET))(this);
		}

		::System::Void set_BodyDiameter(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_SET_BODYDIAMETER_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SnowmanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_HeadDiameter(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_SET_HEADDIAMETER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SnowmanEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ActionAssetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_GET_ACTIONASSETID_OFFSET))(this);
		}

		::System::UInt32 get_HeadAssetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_GET_HEADASSETID_OFFSET))(this);
		}

		::Proto::SnowmanHeadOffsetType get_HeadOffset()
		{
			return ((::Proto::SnowmanHeadOffsetType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_GET_HEADOFFSET_OFFSET))(this);
		}

		::System::Double get_HeadDiameter()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_GET_HEADDIAMETER_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SnowmanEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SnowmanEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SnowmanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SnowmanEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
