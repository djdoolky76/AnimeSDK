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

#define PROTO_FLIPCOUNTERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7357FC0)
#define PROTO_FLIPCOUNTERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7358960)
#define PROTO_FLIPCOUNTERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7358450)
#define PROTO_FLIPCOUNTERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7358230)
#define PROTO_FLIPCOUNTERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7357D40)
#define PROTO_FLIPCOUNTERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73588A0)
#define PROTO_FLIPCOUNTERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7358210)
#define PROTO_FLIPCOUNTERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7357EA0)
#define PROTO_FLIPCOUNTERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7358000)
#define PROTO_FLIPCOUNTERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7358220)
#define PROTO_FLIPCOUNTERRSP_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x7358950)
#define PROTO_FLIPCOUNTERRSP_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7357E90)
#define PROTO_FLIPCOUNTERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7358420)
#define PROTO_FLIPCOUNTERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7358040)
#define PROTO_FLIPCOUNTERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73582C0)
#define PROTO_FLIPCOUNTERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7357DF0)
#define PROTO_FLIPCOUNTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7358170)
#define PROTO_FLIPCOUNTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7358600)
#define PROTO_FLIPCOUNTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73585C0)
#define PROTO_FLIPCOUNTERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7358B50)
#define PROTO_FLIPCOUNTERRSP_SET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x7358890)
#define PROTO_FLIPCOUNTERRSP_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x73585B0)
#define PROTO_FLIPCOUNTERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7357E60)
#define PROTO_FLIPCOUNTERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7357FD0)
#define PROTO_FLIPCOUNTERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73584E0)
#define PROTO_FLIPCOUNTERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7357E40)
#define PROTO_FLIPCOUNTERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73583D0)

namespace Proto
{
	inline static constexpr unsigned int FlipCounterRsp_TypeDefinitionIndex = 27255;

	class FlipCounterRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FlipCounterRsp_TypeDefinitionIndex)->GetStaticField(0x1B1B0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 targetCount_; // 0x24
		::System::UInt64 targetGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FlipCounterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlipCounterRsp*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::FlipCounterRsp* CreateInstance()
		{
			return ((::Proto::FlipCounterRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_GET_TARGETGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::FlipCounterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FlipCounterRsp*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FlipCounterRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FlipCounterRsp*&))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::FlipCounterRsp* Clone()
		{
			return ((::Proto::FlipCounterRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FlipCounterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlipCounterRsp*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_SET_TARGETCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::FlipCounterRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlipCounterRsp*))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_GET_TARGETCOUNT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FlipCounterRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlipCounterRsp*&))((::PBYTE)hIl2Cpp + PROTO_FLIPCOUNTERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
