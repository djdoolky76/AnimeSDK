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

#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74DCA80)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74DCDB0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x74DD1D0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x74DD4A0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74DD260)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74DD340)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x74DCDA0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74DCEA0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x74DD050)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74DCFC0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x74DD190)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74DD1A0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74DD060)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74DD420)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74DCD30)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74DCCB0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74DCAA0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74DCE60)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x74DD490)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x74DCA90)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74DD310)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x74DD3F0)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x74DD530)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74DD000)
#define PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x74DCD80)

namespace Proto
{
	inline static constexpr unsigned int AbilityShowItemDoScaleInvokeEntry_TypeDefinitionIndex = 37808;

	class AbilityShowItemDoScaleInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AbilityShowItemDoScaleInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x11E58, 2);
		}
		::System::Single duration_; // 0x20
		::System::Int32 scale_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AbilityShowItemDoScaleInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityShowItemDoScaleInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Scale(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AbilityShowItemDoScaleInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AbilityShowItemDoScaleInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::AbilityShowItemDoScaleInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AbilityShowItemDoScaleInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_GET_DURATION_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Scale()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_GET_SCALE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AbilityShowItemDoScaleInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityShowItemDoScaleInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::AbilityShowItemDoScaleInvokeEntry* CreateInstance()
		{
			return ((::Proto::AbilityShowItemDoScaleInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AbilityShowItemDoScaleInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityShowItemDoScaleInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::AbilityShowItemDoScaleInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AbilityShowItemDoScaleInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Duration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AbilityShowItemDoScaleInvokeEntry* Clone()
		{
			return ((::Proto::AbilityShowItemDoScaleInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ABILITYSHOWITEMDOSCALEINVOKEENTRY_CLONE_OFFSET))(this);
		}
	};
}
