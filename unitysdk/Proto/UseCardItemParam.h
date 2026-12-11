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

#define PROTO_USECARDITEMPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69ECC80)
#define PROTO_USECARDITEMPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69ED5D0)
#define PROTO_USECARDITEMPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x69ED020)
#define PROTO_USECARDITEMPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x69ED540)
#define PROTO_USECARDITEMPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69ED400)
#define PROTO_USECARDITEMPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69ED1D0)
#define PROTO_USECARDITEMPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x69ED000)
#define PROTO_USECARDITEMPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69ECB50)
#define PROTO_USECARDITEMPARAM_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x69ED010)
#define PROTO_USECARDITEMPARAM_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x69ED760)
#define PROTO_USECARDITEMPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69ED720)
#define PROTO_USECARDITEMPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69ED3B0)
#define PROTO_USECARDITEMPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69ED280)
#define PROTO_USECARDITEMPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69ED0C0)
#define PROTO_USECARDITEMPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69ED4B0)
#define PROTO_USECARDITEMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69ECC90)
#define PROTO_USECARDITEMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69ECE50)
#define PROTO_USECARDITEMPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69ECB10)
#define PROTO_USECARDITEMPARAM_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x69ECC70)
#define PROTO_USECARDITEMPARAM_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x69ED500)
#define PROTO_USECARDITEMPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69ED510)
#define PROTO_USECARDITEMPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x69ED3D0)
#define PROTO_USECARDITEMPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x69ECD80)
#define PROTO_USECARDITEMPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69ECD60)
#define PROTO_USECARDITEMPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x69ECD10)

namespace Proto
{
	inline static constexpr unsigned int UseCardItemParam_TypeDefinitionIndex = 32734;

	class UseCardItemParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseCardItemParam_TypeDefinitionIndex)->GetStaticField(0x179D0, 2);
		}
		::System::UInt32 itemNum_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 itemGuid_; // 0x28

		::System::Void _ctor(::Proto::UseCardItemParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemParam*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UseCardItemParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseCardItemParam*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::UseCardItemParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemParam*&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::UseCardItemParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemParam*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UseCardItemParam* CreateInstance()
		{
			return ((::Proto::UseCardItemParam*(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UseCardItemParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseCardItemParam*&))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_TOSTRING_OFFSET))(this);
		}

		::Proto::UseCardItemParam* Clone()
		{
			return ((::Proto::UseCardItemParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_GET_ITEMNUM_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UseCardItemParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseCardItemParam*))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
