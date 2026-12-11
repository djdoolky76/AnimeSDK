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

#define PROTO_NPCSPECIALINTERACTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81EDF90)
#define PROTO_NPCSPECIALINTERACTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81EDEE0)
#define PROTO_NPCSPECIALINTERACTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x81EE250)
#define PROTO_NPCSPECIALINTERACTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x81EE550)
#define PROTO_NPCSPECIALINTERACTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81EE3B0)
#define PROTO_NPCSPECIALINTERACTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81EE310)
#define PROTO_NPCSPECIALINTERACTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EE8C0)
#define PROTO_NPCSPECIALINTERACTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81EE190)
#define PROTO_NPCSPECIALINTERACTEXTENSION_GET_INSECTFIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x81EE090)
#define PROTO_NPCSPECIALINTERACTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81EE750)
#define PROTO_NPCSPECIALINTERACTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81EE790)
#define PROTO_NPCSPECIALINTERACTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81EE780)
#define PROTO_NPCSPECIALINTERACTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81EE650)
#define PROTO_NPCSPECIALINTERACTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81EE040)
#define PROTO_NPCSPECIALINTERACTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81EE0A0)
#define PROTO_NPCSPECIALINTERACTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81EE440)
#define PROTO_NPCSPECIALINTERACTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81EE160)
#define PROTO_NPCSPECIALINTERACTEXTENSION_SET_INSECTFIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x81EDED0)
#define PROTO_NPCSPECIALINTERACTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81EE2E0)
#define PROTO_NPCSPECIALINTERACTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x81EDF60)
#define PROTO_NPCSPECIALINTERACTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x81EDFA0)
#define PROTO_NPCSPECIALINTERACTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81EE140)
#define PROTO_NPCSPECIALINTERACTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x81EE100)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractExtension_TypeDefinitionIndex = 28237;

	class NpcSpecialInteractExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractExtension_TypeDefinitionIndex)->GetStaticField(0x13C10, 2);
		}
		::System::UInt32 insectFightCount_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSpecialInteractExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractExtension*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::System::Void set_InsectFightCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_SET_INSECTFIGHTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractExtension*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_InsectFightCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_GET_INSECTFIGHTCOUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractExtension*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcSpecialInteractExtension* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractExtension* Clone()
		{
			return ((::Proto::NpcSpecialInteractExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractExtension*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractExtension*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractExtension*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
