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

#define PROTO_ENTITYFOODDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73D08E0)
#define PROTO_ENTITYFOODDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73D0200)
#define PROTO_ENTITYFOODDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x73D0280)
#define PROTO_ENTITYFOODDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x73D0480)
#define PROTO_ENTITYFOODDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D0AB0)
#define PROTO_ENTITYFOODDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73D0A10)
#define PROTO_ENTITYFOODDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x73D01F0)
#define PROTO_ENTITYFOODDATA_GET_COOKPROFICIENCYLEVEL_OFFSET UNITYSDK_OFFSET(0x73D0CD0)
#define PROTO_ENTITYFOODDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D06E0)
#define PROTO_ENTITYFOODDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73D08F0)
#define PROTO_ENTITYFOODDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73D0CC0)
#define PROTO_ENTITYFOODDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D0B60)
#define PROTO_ENTITYFOODDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73D05A0)
#define PROTO_ENTITYFOODDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D0860)
#define PROTO_ENTITYFOODDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D0420)
#define PROTO_ENTITYFOODDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73D0310)
#define PROTO_ENTITYFOODDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D0800)
#define PROTO_ENTITYFOODDATA_SET_COOKPROFICIENCYLEVEL_OFFSET UNITYSDK_OFFSET(0x73D0930)
#define PROTO_ENTITYFOODDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73D0C90)
#define PROTO_ENTITYFOODDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x73D08B0)
#define PROTO_ENTITYFOODDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x73D0940)
#define PROTO_ENTITYFOODDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73D0840)
#define PROTO_ENTITYFOODDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x73D06A0)

namespace Proto
{
	inline static constexpr unsigned int EntityFoodData_TypeDefinitionIndex = 37231;

	class EntityFoodData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityFoodData_TypeDefinitionIndex)->GetStaticField(0x1A228, 2);
		}
		::System::UInt32 cookProficiencyLevel_; // 0x20

		::System::Void _ctor(::Proto::EntityFoodData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFoodData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityFoodData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityFoodData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EntityFoodData* Clone()
		{
			return ((::Proto::EntityFoodData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityFoodData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityFoodData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_CookProficiencyLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_SET_COOKPROFICIENCYLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntityFoodData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFoodData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::EntityFoodData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFoodData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityFoodData* CreateInstance()
		{
			return ((::Proto::EntityFoodData*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntityFoodData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFoodData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CookProficiencyLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYFOODDATA_GET_COOKPROFICIENCYLEVEL_OFFSET))(this);
		}
	};
}
