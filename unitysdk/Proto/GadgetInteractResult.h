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

#define PROTO_GADGETINTERACTRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BE6430)
#define PROTO_GADGETINTERACTRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BE6CF0)
#define PROTO_GADGETINTERACTRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BE62C0)
#define PROTO_GADGETINTERACTRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x6BE6B90)
#define PROTO_GADGETINTERACTRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BE68B0)
#define PROTO_GADGETINTERACTRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BE6380)
#define PROTO_GADGETINTERACTRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BE6440)
#define PROTO_GADGETINTERACTRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BE6160)
#define PROTO_GADGETINTERACTRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BE6B40)
#define PROTO_GADGETINTERACTRESULT_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BE69E0)
#define PROTO_GADGETINTERACTRESULT_GET_TARGETGADGETSTATE_OFFSET UNITYSDK_OFFSET(0x6BE6280)
#define PROTO_GADGETINTERACTRESULT_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6BE6B30)
#define PROTO_GADGETINTERACTRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BE69F0)
#define PROTO_GADGETINTERACTRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BE6290)
#define PROTO_GADGETINTERACTRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BE64F0)
#define PROTO_GADGETINTERACTRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BE6960)
#define PROTO_GADGETINTERACTRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BE6450)
#define PROTO_GADGETINTERACTRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BE6600)
#define PROTO_GADGETINTERACTRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BE6120)
#define PROTO_GADGETINTERACTRESULT_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6BE6B20)
#define PROTO_GADGETINTERACTRESULT_SET_TARGETGADGETSTATE_OFFSET UNITYSDK_OFFSET(0x6BE60A0)
#define PROTO_GADGETINTERACTRESULT_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6BE6B80)
#define PROTO_GADGETINTERACTRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BE6350)
#define PROTO_GADGETINTERACTRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BE69B0)
#define PROTO_GADGETINTERACTRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BE6C20)
#define PROTO_GADGETINTERACTRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BE6100)
#define PROTO_GADGETINTERACTRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x6BE60B0)

namespace Proto
{
	inline static constexpr unsigned int GadgetInteractResult_TypeDefinitionIndex = 33632;

	class GadgetInteractResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GadgetInteractResult_TypeDefinitionIndex)->GetStaticField(0x19748, 2);
		}
		::System::UInt32 targetGadgetState_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt64 targetGuid_; // 0x28

		::System::Void _ctor(::Proto::GadgetInteractResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractResult*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT__CCTOR_OFFSET))();
		}

		::System::Void set_TargetGadgetState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_SET_TARGETGADGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TargetGadgetState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_GET_TARGETGADGETSTATE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GadgetInteractResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractResult*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GadgetInteractResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractResult*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GadgetInteractResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GadgetInteractResult*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GadgetInteractResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractResult*&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GadgetInteractResult* CreateInstance()
		{
			return ((::Proto::GadgetInteractResult*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::GadgetInteractResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GadgetInteractResult*&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_GET_TARGETGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_GET_PARSER_OFFSET))();
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GadgetInteractResult* Clone()
		{
			return ((::Proto::GadgetInteractResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRESULT_CALCULATESIZE_OFFSET))(this);
		}
	};
}
