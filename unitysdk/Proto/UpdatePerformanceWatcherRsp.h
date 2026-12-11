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

#define PROTO_UPDATEPERFORMANCEWATCHERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBF21050)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBF21350)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF20C20)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0xBF20E00)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBF210A0)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBF20B80)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0xBF213D0)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBF211A0)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBF21060)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xBF20DF0)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBF20CC0)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBF20CB0)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBF20F20)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBF21150)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBF212C0)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBF21420)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBF213E0)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0xBF21640)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF21320)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0xBF21020)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF21570)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBF20B60)
#define PROTO_UPDATEPERFORMANCEWATCHERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0xBF20B20)

namespace Proto
{
	inline static constexpr unsigned int UpdatePerformanceWatcherRsp_TypeDefinitionIndex = 11120;

	class UpdatePerformanceWatcherRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdatePerformanceWatcherRsp_TypeDefinitionIndex)->GetStaticField(0xD3A0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::UpdatePerformanceWatcherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdatePerformanceWatcherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UpdatePerformanceWatcherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::UpdatePerformanceWatcherRsp* Clone()
		{
			return ((::Proto::UpdatePerformanceWatcherRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdatePerformanceWatcherRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdatePerformanceWatcherRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::UpdatePerformanceWatcherRsp* CreateInstance()
		{
			return ((::Proto::UpdatePerformanceWatcherRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UpdatePerformanceWatcherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdatePerformanceWatcherRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdatePerformanceWatcherRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdatePerformanceWatcherRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEPERFORMANCEWATCHERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
