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

#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73B21B0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73B2610)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73B21C0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73B23C0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B27A0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73B2560)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73B2BE0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B22A0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_GET_ISINEDITING_OFFSET UNITYSDK_OFFSET(0x73B2760)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73B2700)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73B2250)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73B2AB0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B2740)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73B2450)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B26B0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B2100)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73B2930)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B2260)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_SET_ISINEDITING_OFFSET UNITYSDK_OFFSET(0x73B2920)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73B2BF0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73B2770)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73B2180)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73B2850)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73B20E0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73B2090)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyEditStatusSetRsp_TypeDefinitionIndex = 37163;

	class LittlePlanetDiyEditStatusSetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyEditStatusSetRsp_TypeDefinitionIndex)->GetStaticField(0x18CF0, 2);
		}
		::System::Boolean isInEditing_; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::LittlePlanetDiyEditStatusSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::LittlePlanetDiyEditStatusSetRsp* Clone()
		{
			return ((::Proto::LittlePlanetDiyEditStatusSetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LittlePlanetDiyEditStatusSetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetDiyEditStatusSetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetDiyEditStatusSetRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::LittlePlanetDiyEditStatusSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsInEditing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_GET_ISINEDITING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::LittlePlanetDiyEditStatusSetRsp* CreateInstance()
		{
			return ((::Proto::LittlePlanetDiyEditStatusSetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetDiyEditStatusSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsInEditing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_SET_ISINEDITING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::LittlePlanetDiyEditStatusSetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
