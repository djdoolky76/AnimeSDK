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

#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AAF030)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AAEBD0)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AAF380)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x6AAECA0)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AAF2D0)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AAF410)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AAEBC0)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_GET_BLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0x6AAF040)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AAF140)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AAF070)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AAF4C0)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AAEB50)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AAEDC0)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AAEB70)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AAF0B0)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AAEF20)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AAF290)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_SET_BLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0x6AAF6C0)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AAF260)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AAF110)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AAF5F0)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AAF050)
#define PROTO_WORLDBLUEPRINTCLOSEVISITPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x6AAEED0)

namespace Proto
{
	inline static constexpr unsigned int WorldBlueprintCloseVisitParam_TypeDefinitionIndex = 33224;

	class WorldBlueprintCloseVisitParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldBlueprintCloseVisitParam_TypeDefinitionIndex)->GetStaticField(0x19428, 2);
		}
		::System::UInt64 blueprintGuid_; // 0x20

		::System::Void _ctor(::Proto::WorldBlueprintCloseVisitParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBlueprintCloseVisitParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldBlueprintCloseVisitParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBlueprintCloseVisitParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldBlueprintCloseVisitParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldBlueprintCloseVisitParam*&))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::WorldBlueprintCloseVisitParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldBlueprintCloseVisitParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::WorldBlueprintCloseVisitParam* Clone()
		{
			return ((::Proto::WorldBlueprintCloseVisitParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_BlueprintGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_GET_BLUEPRINTGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::WorldBlueprintCloseVisitParam* CreateInstance()
		{
			return ((::Proto::WorldBlueprintCloseVisitParam*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::WorldBlueprintCloseVisitParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBlueprintCloseVisitParam*&))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BlueprintGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_SET_BLUEPRINTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldBlueprintCloseVisitParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBlueprintCloseVisitParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDBLUEPRINTCLOSEVISITPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
