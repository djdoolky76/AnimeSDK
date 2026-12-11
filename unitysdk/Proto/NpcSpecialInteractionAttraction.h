#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialInteractionAttractionStatus.h"
#include "unitysdk/Proto/NpcSpecialInteractionAttraction_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSpecialInteractionAttraction_Types_ActiveData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONATTRACTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x649F1B0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x649ECF0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x649EF30)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x649E610)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_CLONE_OFFSET UNITYSDK_OFFSET(0x649E990)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x649F1C0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x649EF40)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x649ECE0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_ACTIVEDATA_OFFSET UNITYSDK_OFFSET(0x649E6F0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x649F2C0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x649F1A0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x649EC70)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x649F5C0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x649EE00)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x649EB60)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x649E9E0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x649F230)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x649E730)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x649F3E0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x649F290)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_SET_ACTIVEDATA_OFFSET UNITYSDK_OFFSET(0x649E5F0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x649ECA0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x649ECB0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x649F4F0)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x649F520)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x649F270)
#define PROTO_NPCSPECIALINTERACTIONATTRACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x649EA30)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionAttraction_TypeDefinitionIndex = 29759;

	class NpcSpecialInteractionAttraction : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionAttraction_TypeDefinitionIndex)->GetStaticField(0x11818, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::NpcSpecialInteractionAttractionStatus status_; // 0x28
		::Proto::NpcSpecialInteractionAttraction_DetailOneofCase detailCase_; // 0x2C

		::System::Void _ctor(::Proto::NpcSpecialInteractionAttraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionAttraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ActiveData(::Proto::NpcSpecialInteractionAttraction_Types_ActiveData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionAttraction_Types_ActiveData*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_SET_ACTIVEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcSpecialInteractionAttraction* Clone()
		{
			return ((::Proto::NpcSpecialInteractionAttraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionAttraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionAttraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_PARSER_OFFSET))();
		}

		::System::Void set_Status(::Proto::NpcSpecialInteractionAttractionStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionAttractionStatus))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionAttraction* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionAttraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionAttraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionAttraction*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSpecialInteractionAttraction_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcSpecialInteractionAttraction_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSpecialInteractionAttraction* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionAttraction*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionAttraction*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionAttraction*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcSpecialInteractionAttraction_Types_ActiveData* get_ActiveData()
		{
			return ((::Proto::NpcSpecialInteractionAttraction_Types_ActiveData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_ACTIVEDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionAttraction*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionAttraction*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcSpecialInteractionAttractionStatus get_Status()
		{
			return ((::Proto::NpcSpecialInteractionAttractionStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONATTRACTION_GET_STATUS_OFFSET))(this);
		}
	};
}
