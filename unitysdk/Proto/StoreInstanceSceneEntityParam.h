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

#define PROTO_STOREINSTANCESCENEENTITYPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E1DDE0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E1E6D0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E1E1D0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x7E1DDF0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E1E500)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E1E280)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E1E6C0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E1DC80)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_GET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x7E1DDA0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E1E3B0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E1E0A0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E1DC70)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E1DF10)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E1E050)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E1E320)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E1E3F0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E1E680)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_SET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x7E1E750)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E1E380)
#define PROTO_STOREINSTANCESCENEENTITYPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E1DDB0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E1E5B0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E1E260)
#define PROTO_STOREINSTANCESCENEENTITYPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x7E1E010)

namespace Proto
{
	inline static constexpr unsigned int StoreInstanceSceneEntityParam_TypeDefinitionIndex = 39436;

	class StoreInstanceSceneEntityParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StoreInstanceSceneEntityParam_TypeDefinitionIndex)->GetStaticField(0x1BE18, 2);
		}
		::System::UInt32 entityConfigId_; // 0x20

		::System::Void _ctor(::Proto::StoreInstanceSceneEntityParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreInstanceSceneEntityParam*))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StoreInstanceSceneEntityParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreInstanceSceneEntityParam*))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_EntityConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_GET_ENTITYCONFIGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StoreInstanceSceneEntityParam* Clone()
		{
			return ((::Proto::StoreInstanceSceneEntityParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StoreInstanceSceneEntityParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StoreInstanceSceneEntityParam*&))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::StoreInstanceSceneEntityParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreInstanceSceneEntityParam*&))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StoreInstanceSceneEntityParam* CreateInstance()
		{
			return ((::Proto::StoreInstanceSceneEntityParam*(*)())((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StoreInstanceSceneEntityParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StoreInstanceSceneEntityParam*))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StoreInstanceSceneEntityParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreInstanceSceneEntityParam*))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM_SET_ENTITYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
