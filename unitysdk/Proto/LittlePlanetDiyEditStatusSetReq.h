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

#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74A8F80)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74A9880)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x74A95E0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74A9140)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A9330)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74A9540)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A9860)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A8FD0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_GET_ISINEDITING_OFFSET UNITYSDK_OFFSET(0x74A9870)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74A9800)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74A9850)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A93E0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74A91D0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A90F0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A9890)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74A9670)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A8F90)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_SET_ISINEDITING_OFFSET UNITYSDK_OFFSET(0x74A9840)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74A9510)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74A9900)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74A9730)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74A92D0)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x74A9310)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyEditStatusSetReq_TypeDefinitionIndex = 37681;

	class LittlePlanetDiyEditStatusSetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyEditStatusSetReq_TypeDefinitionIndex)->GetStaticField(0x18CE8, 2);
		}
		::System::Boolean isInEditing_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LittlePlanetDiyEditStatusSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetDiyEditStatusSetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetDiyEditStatusSetReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::LittlePlanetDiyEditStatusSetReq* Clone()
		{
			return ((::Proto::LittlePlanetDiyEditStatusSetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::LittlePlanetDiyEditStatusSetReq* CreateInstance()
		{
			return ((::Proto::LittlePlanetDiyEditStatusSetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LittlePlanetDiyEditStatusSetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetDiyEditStatusSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsInEditing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_SET_ISINEDITING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::LittlePlanetDiyEditStatusSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::LittlePlanetDiyEditStatusSetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetDiyEditStatusSetReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsInEditing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_GET_ISINEDITING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
