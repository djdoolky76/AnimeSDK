#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SetEquipQuickSlotReq; }
namespace System { class String; }

#define PROTO_SETEQUIPQUICKSLOTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E80B60)
#define PROTO_SETEQUIPQUICKSLOTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E81310)
#define PROTO_SETEQUIPQUICKSLOTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E80EA0)
#define PROTO_SETEQUIPQUICKSLOTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E80B70)
#define PROTO_SETEQUIPQUICKSLOTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E80FF0)
#define PROTO_SETEQUIPQUICKSLOTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E80680)
#define PROTO_SETEQUIPQUICKSLOTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E81420)
#define PROTO_SETEQUIPQUICKSLOTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E80C40)
#define PROTO_SETEQUIPQUICKSLOTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E813E0)
#define PROTO_SETEQUIPQUICKSLOTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6E810A0)
#define PROTO_SETEQUIPQUICKSLOTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E81300)
#define PROTO_SETEQUIPQUICKSLOTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E80D60)
#define PROTO_SETEQUIPQUICKSLOTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E80860)
#define PROTO_SETEQUIPQUICKSLOTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E80610)
#define PROTO_SETEQUIPQUICKSLOTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E80AE0)
#define PROTO_SETEQUIPQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E80A00)
#define PROTO_SETEQUIPQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E810B0)
#define PROTO_SETEQUIPQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E80C00)
#define PROTO_SETEQUIPQUICKSLOTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6E80E90)
#define PROTO_SETEQUIPQUICKSLOTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E80FE0)
#define PROTO_SETEQUIPQUICKSLOTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E805E0)
#define PROTO_SETEQUIPQUICKSLOTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E80B30)
#define PROTO_SETEQUIPQUICKSLOTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E81230)
#define PROTO_SETEQUIPQUICKSLOTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E809E0)
#define PROTO_SETEQUIPQUICKSLOTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E80910)

namespace Proto
{
	inline static constexpr unsigned int SetEquipQuickSlotRsp_TypeDefinitionIndex = 34916;

	class SetEquipQuickSlotRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetEquipQuickSlotRsp_TypeDefinitionIndex)->GetStaticField(0x1B790, 2);
		}
		::Proto::SetEquipQuickSlotReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::SetEquipQuickSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetEquipQuickSlotRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::SetEquipQuickSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SetEquipQuickSlotRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetEquipQuickSlotRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SetEquipQuickSlotRsp* Clone()
		{
			return ((::Proto::SetEquipQuickSlotRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::SetEquipQuickSlotReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SetEquipQuickSlotRsp* CreateInstance()
		{
			return ((::Proto::SetEquipQuickSlotRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SetEquipQuickSlotReq* get_Req()
		{
			return ((::Proto::SetEquipQuickSlotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SetEquipQuickSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SetEquipQuickSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetEquipQuickSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_SETEQUIPQUICKSLOTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
