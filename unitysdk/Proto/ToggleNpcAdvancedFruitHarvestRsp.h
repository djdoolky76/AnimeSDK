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

#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x646A6E0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x646A4C0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x646A2F0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x646A9A0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x646AD00)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x646A240)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x646A5B0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x646A6F0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x646A380)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x646A3A0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x646A3E0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x646AB60)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x646AB40)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x646AA30)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x646A560)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x646A5C0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x646A820)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x646ACC0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x646A810)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x646A390)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x646A640)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x646AC90)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x646A3F0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x646A6C0)
#define PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x646A670)

namespace Proto
{
	inline static constexpr unsigned int ToggleNpcAdvancedFruitHarvestRsp_TypeDefinitionIndex = 29643;

	class ToggleNpcAdvancedFruitHarvestRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ToggleNpcAdvancedFruitHarvestRsp_TypeDefinitionIndex)->GetStaticField(0x141D8, 2);
		}
		::System::Boolean isEnabled_; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ToggleNpcAdvancedFruitHarvestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleNpcAdvancedFruitHarvestRsp*))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ToggleNpcAdvancedFruitHarvestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleNpcAdvancedFruitHarvestRsp*))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_GET_ISENABLED_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ToggleNpcAdvancedFruitHarvestRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ToggleNpcAdvancedFruitHarvestRsp*&))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ToggleNpcAdvancedFruitHarvestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ToggleNpcAdvancedFruitHarvestRsp*))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_SET_ISENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ToggleNpcAdvancedFruitHarvestRsp* Clone()
		{
			return ((::Proto::ToggleNpcAdvancedFruitHarvestRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ToggleNpcAdvancedFruitHarvestRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleNpcAdvancedFruitHarvestRsp*))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ToggleNpcAdvancedFruitHarvestRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleNpcAdvancedFruitHarvestRsp*&))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::ToggleNpcAdvancedFruitHarvestRsp* CreateInstance()
		{
			return ((::Proto::ToggleNpcAdvancedFruitHarvestRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TOGGLENPCADVANCEDFRUITHARVESTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
