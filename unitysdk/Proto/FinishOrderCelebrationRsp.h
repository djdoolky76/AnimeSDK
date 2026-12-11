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

#define PROTO_FINISHORDERCELEBRATIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66178B0)
#define PROTO_FINISHORDERCELEBRATIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6617AB0)
#define PROTO_FINISHORDERCELEBRATIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6617320)
#define PROTO_FINISHORDERCELEBRATIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6617120)
#define PROTO_FINISHORDERCELEBRATIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6617C80)
#define PROTO_FINISHORDERCELEBRATIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6617680)
#define PROTO_FINISHORDERCELEBRATIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6617AA0)
#define PROTO_FINISHORDERCELEBRATIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6617550)
#define PROTO_FINISHORDERCELEBRATIONRSP_GET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x6617670)
#define PROTO_FINISHORDERCELEBRATIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6617C40)
#define PROTO_FINISHORDERCELEBRATIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6617310)
#define PROTO_FINISHORDERCELEBRATIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66178C0)
#define PROTO_FINISHORDERCELEBRATIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66173B0)
#define PROTO_FINISHORDERCELEBRATIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66171B0)
#define PROTO_FINISHORDERCELEBRATIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6617760)
#define PROTO_FINISHORDERCELEBRATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6617BC0)
#define PROTO_FINISHORDERCELEBRATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66178E0)
#define PROTO_FINISHORDERCELEBRATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6617510)
#define PROTO_FINISHORDERCELEBRATIONRSP_SET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x6617500)
#define PROTO_FINISHORDERCELEBRATIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6617D30)
#define PROTO_FINISHORDERCELEBRATIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6617730)
#define PROTO_FINISHORDERCELEBRATIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6617880)
#define PROTO_FINISHORDERCELEBRATIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66177B0)
#define PROTO_FINISHORDERCELEBRATIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66172C0)
#define PROTO_FINISHORDERCELEBRATIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66174E0)

namespace Proto
{
	inline static constexpr unsigned int FinishOrderCelebrationRsp_TypeDefinitionIndex = 30709;

	class FinishOrderCelebrationRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishOrderCelebrationRsp_TypeDefinitionIndex)->GetStaticField(0x15CC8, 2);
		}
		::System::UInt32 orderCfgId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FinishOrderCelebrationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishOrderCelebrationRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FinishOrderCelebrationRsp* Clone()
		{
			return ((::Proto::FinishOrderCelebrationRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_OrderCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_SET_ORDERCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_OrderCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_GET_ORDERCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FinishOrderCelebrationRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishOrderCelebrationRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishOrderCelebrationRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishOrderCelebrationRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::FinishOrderCelebrationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishOrderCelebrationRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FinishOrderCelebrationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishOrderCelebrationRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FinishOrderCelebrationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishOrderCelebrationRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::FinishOrderCelebrationRsp* CreateInstance()
		{
			return ((::Proto::FinishOrderCelebrationRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
