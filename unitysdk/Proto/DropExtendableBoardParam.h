#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GadgetBit.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_DROPEXTENDABLEBOARDPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63D4960)
#define PROTO_DROPEXTENDABLEBOARDPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63D4C90)
#define PROTO_DROPEXTENDABLEBOARDPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x63D4D20)
#define PROTO_DROPEXTENDABLEBOARDPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x63D50C0)
#define PROTO_DROPEXTENDABLEBOARDPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D4BC0)
#define PROTO_DROPEXTENDABLEBOARDPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63D4E60)
#define PROTO_DROPEXTENDABLEBOARDPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x63D4920)
#define PROTO_DROPEXTENDABLEBOARDPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D4740)
#define PROTO_DROPEXTENDABLEBOARDPARAM_GET_GADGETBIT_OFFSET UNITYSDK_OFFSET(0x63D5070)
#define PROTO_DROPEXTENDABLEBOARDPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63D4E20)
#define PROTO_DROPEXTENDABLEBOARDPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63D4DB0)
#define PROTO_DROPEXTENDABLEBOARDPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D4970)
#define PROTO_DROPEXTENDABLEBOARDPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63D4F70)
#define PROTO_DROPEXTENDABLEBOARDPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D4B70)
#define PROTO_DROPEXTENDABLEBOARDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D4DC0)
#define PROTO_DROPEXTENDABLEBOARDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63D4860)
#define PROTO_DROPEXTENDABLEBOARDPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D5080)
#define PROTO_DROPEXTENDABLEBOARDPARAM_SET_GADGETBIT_OFFSET UNITYSDK_OFFSET(0x63D51E0)
#define PROTO_DROPEXTENDABLEBOARDPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63D4F40)
#define PROTO_DROPEXTENDABLEBOARDPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x63D4930)
#define PROTO_DROPEXTENDABLEBOARDPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x63D4AA0)
#define PROTO_DROPEXTENDABLEBOARDPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63D4F00)
#define PROTO_DROPEXTENDABLEBOARDPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x63D4C70)

namespace Proto
{
	inline static constexpr unsigned int DropExtendableBoardParam_TypeDefinitionIndex = 29413;

	class DropExtendableBoardParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DropExtendableBoardParam_TypeDefinitionIndex)->GetStaticField(0x14300, 2);
		}
		::Proto::GadgetBit gadgetBit_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DropExtendableBoardParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropExtendableBoardParam*))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::DropExtendableBoardParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DropExtendableBoardParam*))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::DropExtendableBoardParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DropExtendableBoardParam*&))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::DropExtendableBoardParam* CreateInstance()
		{
			return ((::Proto::DropExtendableBoardParam*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::DropExtendableBoardParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropExtendableBoardParam*))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DropExtendableBoardParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropExtendableBoardParam*))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DropExtendableBoardParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropExtendableBoardParam*&))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::GadgetBit get_GadgetBit()
		{
			return ((::Proto::GadgetBit(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_GET_GADGETBIT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::DropExtendableBoardParam* Clone()
		{
			return ((::Proto::DropExtendableBoardParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_CLONE_OFFSET))(this);
		}

		::System::Void set_GadgetBit(::Proto::GadgetBit E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetBit))((::PBYTE)hIl2Cpp + PROTO_DROPEXTENDABLEBOARDPARAM_SET_GADGETBIT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
