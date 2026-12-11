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

#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x625E470)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x625E830)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x625E110)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x625E1C0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x625E990)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x625E070)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x625E1B0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x625E6D0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x625E420)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x625E1A0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x625EA40)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x625E060)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x625E2E0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x625E8B0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x625E900)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x625E580)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x625E7F0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x625E460)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x625E550)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x625E960)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x625E480)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x625E3E0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x625E040)

namespace Proto
{
	inline static constexpr unsigned int IncreaseFurnitureInteractCountRsp_TypeDefinitionIndex = 26203;

	class IncreaseFurnitureInteractCountRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(IncreaseFurnitureInteractCountRsp_TypeDefinitionIndex)->GetStaticField(0x12110, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::IncreaseFurnitureInteractCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountRsp*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::IncreaseFurnitureInteractCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountRsp*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::IncreaseFurnitureInteractCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountRsp*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::IncreaseFurnitureInteractCountRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountRsp*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::IncreaseFurnitureInteractCountRsp* Clone()
		{
			return ((::Proto::IncreaseFurnitureInteractCountRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::IncreaseFurnitureInteractCountRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountRsp*&))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::IncreaseFurnitureInteractCountRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::IncreaseFurnitureInteractCountRsp*&))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::IncreaseFurnitureInteractCountRsp* CreateInstance()
		{
			return ((::Proto::IncreaseFurnitureInteractCountRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
