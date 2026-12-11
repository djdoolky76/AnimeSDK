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

#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8007400)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8007870)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x80070A0)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x8007140)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8007560)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8007B20)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8007130)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x8007670)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8007740)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8007610)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x8007540)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8007850)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8007410)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80071B0)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80073B0)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8007690)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8007970)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8007710)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x8007680)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x8007550)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8007640)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8007BD0)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8007310)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80072C0)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x80075F0)

namespace Proto
{
	inline static constexpr unsigned int CreatureObtainCountByStarEntry_TypeDefinitionIndex = 40355;

	class CreatureObtainCountByStarEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreatureObtainCountByStarEntry_TypeDefinitionIndex)->GetStaticField(0x1B5B8, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::UInt32 starLevel_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CreatureObtainCountByStarEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureObtainCountByStarEntry*))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CreatureObtainCountByStarEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreatureObtainCountByStarEntry*))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CreatureObtainCountByStarEntry* Clone()
		{
			return ((::Proto::CreatureObtainCountByStarEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CreatureObtainCountByStarEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreatureObtainCountByStarEntry*&))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_GET_STARLEVEL_OFFSET))(this);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CreatureObtainCountByStarEntry* CreateInstance()
		{
			return ((::Proto::CreatureObtainCountByStarEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CreatureObtainCountByStarEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureObtainCountByStarEntry*))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CreatureObtainCountByStarEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureObtainCountByStarEntry*&))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CreatureObtainCountByStarEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureObtainCountByStarEntry*))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
