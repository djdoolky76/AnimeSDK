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

#define PROTO_BESTIERITUALLEAVERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73865D0)
#define PROTO_BESTIERITUALLEAVERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7386A30)
#define PROTO_BESTIERITUALLEAVERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7386250)
#define PROTO_BESTIERITUALLEAVERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7386870)
#define PROTO_BESTIERITUALLEAVERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7386740)
#define PROTO_BESTIERITUALLEAVERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7386190)
#define PROTO_BESTIERITUALLEAVERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7386240)
#define PROTO_BESTIERITUALLEAVERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7386620)
#define PROTO_BESTIERITUALLEAVERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73862E0)
#define PROTO_BESTIERITUALLEAVERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7386860)
#define PROTO_BESTIERITUALLEAVERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7386AB0)
#define PROTO_BESTIERITUALLEAVERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7386470)
#define PROTO_BESTIERITUALLEAVERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7386090)
#define PROTO_BESTIERITUALLEAVERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73867F0)
#define PROTO_BESTIERITUALLEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73869D0)
#define PROTO_BESTIERITUALLEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7386320)
#define PROTO_BESTIERITUALLEAVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73865E0)
#define PROTO_BESTIERITUALLEAVERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7386230)
#define PROTO_BESTIERITUALLEAVERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7386B90)
#define PROTO_BESTIERITUALLEAVERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73865A0)
#define PROTO_BESTIERITUALLEAVERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7386AC0)
#define PROTO_BESTIERITUALLEAVERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7386840)
#define PROTO_BESTIERITUALLEAVERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7386990)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualLeaveRsp_TypeDefinitionIndex = 37066;

	class BestieRitualLeaveRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualLeaveRsp_TypeDefinitionIndex)->GetStaticField(0x195D0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::BestieRitualLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BestieRitualLeaveRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualLeaveRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BestieRitualLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::BestieRitualLeaveRsp* CreateInstance()
		{
			return ((::Proto::BestieRitualLeaveRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualLeaveRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualLeaveRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::BestieRitualLeaveRsp* Clone()
		{
			return ((::Proto::BestieRitualLeaveRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALLEAVERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
