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

#define PROTO_FINISHPERFORMANCEINTERACTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65479A0)
#define PROTO_FINISHPERFORMANCEINTERACTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6547C00)
#define PROTO_FINISHPERFORMANCEINTERACTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6547B60)
#define PROTO_FINISHPERFORMANCEINTERACTION_CLONE_OFFSET UNITYSDK_OFFSET(0x6547630)
#define PROTO_FINISHPERFORMANCEINTERACTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6547530)
#define PROTO_FINISHPERFORMANCEINTERACTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6547AC0)
#define PROTO_FINISHPERFORMANCEINTERACTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6547BF0)
#define PROTO_FINISHPERFORMANCEINTERACTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6547470)
#define PROTO_FINISHPERFORMANCEINTERACTION_GET_ID_OFFSET UNITYSDK_OFFSET(0x65479E0)
#define PROTO_FINISHPERFORMANCEINTERACTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6547C90)
#define PROTO_FINISHPERFORMANCEINTERACTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6547E30)
#define PROTO_FINISHPERFORMANCEINTERACTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6547870)
#define PROTO_FINISHPERFORMANCEINTERACTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6547730)
#define PROTO_FINISHPERFORMANCEINTERACTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65475C0)
#define PROTO_FINISHPERFORMANCEINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6547DD0)
#define PROTO_FINISHPERFORMANCEINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6547CC0)
#define PROTO_FINISHPERFORMANCEINTERACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6547440)
#define PROTO_FINISHPERFORMANCEINTERACTION_SET_ID_OFFSET UNITYSDK_OFFSET(0x6547C80)
#define PROTO_FINISHPERFORMANCEINTERACTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65479B0)
#define PROTO_FINISHPERFORMANCEINTERACTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x65479F0)
#define PROTO_FINISHPERFORMANCEINTERACTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6547A20)
#define PROTO_FINISHPERFORMANCEINTERACTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6547830)
#define PROTO_FINISHPERFORMANCEINTERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x6547610)

namespace Proto
{
	inline static constexpr unsigned int FinishPerformanceInteraction_TypeDefinitionIndex = 30171;

	class FinishPerformanceInteraction : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishPerformanceInteraction_TypeDefinitionIndex)->GetStaticField(0x114E0, 2);
		}
		::System::UInt32 id_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FinishPerformanceInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishPerformanceInteraction*))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::FinishPerformanceInteraction* CreateInstance()
		{
			return ((::Proto::FinishPerformanceInteraction*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_CREATEINSTANCE_OFFSET))();
		}

		::Proto::FinishPerformanceInteraction* Clone()
		{
			return ((::Proto::FinishPerformanceInteraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_GET_ID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FinishPerformanceInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishPerformanceInteraction*))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::FinishPerformanceInteraction*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishPerformanceInteraction*&))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::FinishPerformanceInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishPerformanceInteraction*))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishPerformanceInteraction*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishPerformanceInteraction*&))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::FinishPerformanceInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishPerformanceInteraction*))((::PBYTE)hIl2Cpp + PROTO_FINISHPERFORMANCEINTERACTION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
