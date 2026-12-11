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

#define PROTO_HOLDINGSIGNDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E9BCB0)
#define PROTO_HOLDINGSIGNDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E9CD10)
#define PROTO_HOLDINGSIGNDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E9CBC0)
#define PROTO_HOLDINGSIGNDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E9BE80)
#define PROTO_HOLDINGSIGNDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E9CC90)
#define PROTO_HOLDINGSIGNDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E9CAD0)
#define PROTO_HOLDINGSIGNDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E9C0B0)
#define PROTO_HOLDINGSIGNDATA_GET_CONFIGGUID_OFFSET UNITYSDK_OFFSET(0x7E9CC80)
#define PROTO_HOLDINGSIGNDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7E9C540)
#define PROTO_HOLDINGSIGNDATA_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x7E9BCD0)
#define PROTO_HOLDINGSIGNDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E9BD10)
#define PROTO_HOLDINGSIGNDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0x7E9CC70)
#define PROTO_HOLDINGSIGNDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E9BBA0)
#define PROTO_HOLDINGSIGNDATA_GET_PHOTOURL_OFFSET UNITYSDK_OFFSET(0x7E9BCE0)
#define PROTO_HOLDINGSIGNDATA_GET_RESID_OFFSET UNITYSDK_OFFSET(0x7E9C090)
#define PROTO_HOLDINGSIGNDATA_GET_TARGETSCENEID_OFFSET UNITYSDK_OFFSET(0x7E9BCC0)
#define PROTO_HOLDINGSIGNDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E9C250)
#define PROTO_HOLDINGSIGNDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E9C0D0)
#define PROTO_HOLDINGSIGNDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E9BF20)
#define PROTO_HOLDINGSIGNDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E9C050)
#define PROTO_HOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E9C3A0)
#define PROTO_HOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E9C550)
#define PROTO_HOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E9D080)
#define PROTO_HOLDINGSIGNDATA_SET_CONFIGGUID_OFFSET UNITYSDK_OFFSET(0x7E9BE70)
#define PROTO_HOLDINGSIGNDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7E9C0C0)
#define PROTO_HOLDINGSIGNDATA_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x7E9BCF0)
#define PROTO_HOLDINGSIGNDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0x7E9BE20)
#define PROTO_HOLDINGSIGNDATA_SET_PHOTOURL_OFFSET UNITYSDK_OFFSET(0x7E9C200)
#define PROTO_HOLDINGSIGNDATA_SET_RESID_OFFSET UNITYSDK_OFFSET(0x7E9BD00)
#define PROTO_HOLDINGSIGNDATA_SET_TARGETSCENEID_OFFSET UNITYSDK_OFFSET(0x7E9C0A0)
#define PROTO_HOLDINGSIGNDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E9BB70)
#define PROTO_HOLDINGSIGNDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E9BC80)
#define PROTO_HOLDINGSIGNDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E9C2D0)
#define PROTO_HOLDINGSIGNDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E9BC50)
#define PROTO_HOLDINGSIGNDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E9BBD0)

namespace Proto
{
	inline static constexpr unsigned int HoldingSignData_TypeDefinitionIndex = 27575;

	class HoldingSignData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingSignData_TypeDefinitionIndex)->GetStaticField(0x1F5E8, 2);
		}
		::System::String* desc_; // 0x20
		::System::String* photoUrl_; // 0x28
		::System::UInt32 targetSceneId_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 contentVersion_; // 0x38
		::System::UInt32 configId_; // 0x40
		::System::UInt32 resId_; // 0x44
		::System::UInt64 configGuid_; // 0x48

		::System::Void _ctor(::Proto::HoldingSignData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TargetSceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_GET_TARGETSCENEID_OFFSET))(this);
		}

		::System::UInt64 get_ContentVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_GET_CONTENTVERSION_OFFSET))(this);
		}

		::System::String* get_PhotoUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_GET_PHOTOURL_OFFSET))(this);
		}

		::System::Void set_ContentVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_SET_RESID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Desc(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_SET_DESC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_SET_CONFIGGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HoldingSignData* Clone()
		{
			return ((::Proto::HoldingSignData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingSignData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingSignData*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ResId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_GET_RESID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetSceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_SET_TARGETSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HoldingSignData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PhotoUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_SET_PHOTOURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::HoldingSignData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingSignData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignData*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_GET_DESC_OFFSET))(this);
		}

		::System::UInt64 get_ConfigGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_GET_CONFIGGUID_OFFSET))(this);
		}

		static ::Proto::HoldingSignData* CreateInstance()
		{
			return ((::Proto::HoldingSignData*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HoldingSignData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignData*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGSIGNDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
