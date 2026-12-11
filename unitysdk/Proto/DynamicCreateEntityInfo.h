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

#define PROTO_DYNAMICCREATEENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8D5A510)
#define PROTO_DYNAMICCREATEENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8D5A010)
#define PROTO_DYNAMICCREATEENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x8D5A140)
#define PROTO_DYNAMICCREATEENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x8D59E20)
#define PROTO_DYNAMICCREATEENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8D59B00)
#define PROTO_DYNAMICCREATEENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8D5A380)
#define PROTO_DYNAMICCREATEENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x8D5A110)
#define PROTO_DYNAMICCREATEENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8D59CC0)
#define PROTO_DYNAMICCREATEENTITYINFO_GET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0x8D5A430)
#define PROTO_DYNAMICCREATEENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8D59C20)
#define PROTO_DYNAMICCREATEENTITYINFO_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8D5A120)
#define PROTO_DYNAMICCREATEENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8D5A520)
#define PROTO_DYNAMICCREATEENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8D59C60)
#define PROTO_DYNAMICCREATEENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8D59EB0)
#define PROTO_DYNAMICCREATEENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8D59BB0)
#define PROTO_DYNAMICCREATEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8D5A680)
#define PROTO_DYNAMICCREATEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8D5A1D0)
#define PROTO_DYNAMICCREATEENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8D59C80)
#define PROTO_DYNAMICCREATEENTITYINFO_SET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0x8D5A130)
#define PROTO_DYNAMICCREATEENTITYINFO_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8D59E10)
#define PROTO_DYNAMICCREATEENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8D59DE0)
#define PROTO_DYNAMICCREATEENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x8D5A650)
#define PROTO_DYNAMICCREATEENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D5A440)
#define PROTO_DYNAMICCREATEENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8D59FC0)
#define PROTO_DYNAMICCREATEENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8D59C00)

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityInfo_TypeDefinitionIndex = 21149;

	class DynamicCreateEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityInfo_TypeDefinitionIndex)->GetStaticField(0x7BB0, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::UInt32 dynamicId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DynamicCreateEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DynamicCreateEntityInfo* CreateInstance()
		{
			return ((::Proto::DynamicCreateEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::DynamicCreateEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DynamicCreateEntityInfo* Clone()
		{
			return ((::Proto::DynamicCreateEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DynamicCreateEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DynamicCreateEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_DynamicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_SET_DYNAMICID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DynamicCreateEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_DynamicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_GET_DYNAMICID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DynamicCreateEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicCreateEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DynamicCreateEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DynamicCreateEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
