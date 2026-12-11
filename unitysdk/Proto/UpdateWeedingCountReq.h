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

#define PROTO_UPDATEWEEDINGCOUNTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74A0190)
#define PROTO_UPDATEWEEDINGCOUNTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x749FE90)
#define PROTO_UPDATEWEEDINGCOUNTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x749FA90)
#define PROTO_UPDATEWEEDINGCOUNTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74A0250)
#define PROTO_UPDATEWEEDINGCOUNTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A04D0)
#define PROTO_UPDATEWEEDINGCOUNTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x749F9B0)
#define PROTO_UPDATEWEEDINGCOUNTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x749FFF0)
#define PROTO_UPDATEWEEDINGCOUNTREQ_GET_BOXGUID_OFFSET UNITYSDK_OFFSET(0x749FA70)
#define PROTO_UPDATEWEEDINGCOUNTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A0070)
#define PROTO_UPDATEWEEDINGCOUNTREQ_GET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x749FA80)
#define PROTO_UPDATEWEEDINGCOUNTREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x74A0200)
#define PROTO_UPDATEWEEDINGCOUNTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74A0210)
#define PROTO_UPDATEWEEDINGCOUNTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74A0000)
#define PROTO_UPDATEWEEDINGCOUNTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x749FB30)
#define PROTO_UPDATEWEEDINGCOUNTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x749F940)
#define PROTO_UPDATEWEEDINGCOUNTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A01A0)
#define PROTO_UPDATEWEEDINGCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A02E0)
#define PROTO_UPDATEWEEDINGCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x749FC60)
#define PROTO_UPDATEWEEDINGCOUNTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A0030)
#define PROTO_UPDATEWEEDINGCOUNTREQ_SET_BOXGUID_OFFSET UNITYSDK_OFFSET(0x74A01F0)
#define PROTO_UPDATEWEEDINGCOUNTREQ_SET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x74A04C0)
#define PROTO_UPDATEWEEDINGCOUNTREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x74A04B0)
#define PROTO_UPDATEWEEDINGCOUNTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74A0380)
#define PROTO_UPDATEWEEDINGCOUNTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74A03B0)
#define PROTO_UPDATEWEEDINGCOUNTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74A03E0)
#define PROTO_UPDATEWEEDINGCOUNTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x749F920)
#define PROTO_UPDATEWEEDINGCOUNTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x749F8D0)

namespace Proto
{
	inline static constexpr unsigned int UpdateWeedingCountReq_TypeDefinitionIndex = 37655;

	class UpdateWeedingCountReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateWeedingCountReq_TypeDefinitionIndex)->GetStaticField(0x14298, 2);
		}
		::System::UInt64 boxGuid_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::Boolean isClear_; // 0x2C

		::System::Void _ctor(::Proto::UpdateWeedingCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeedingCountReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpdateWeedingCountReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeedingCountReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_BoxGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_GET_BOXGUID_OFFSET))(this);
		}

		::System::Boolean get_IsClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_GET_ISCLEAR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateWeedingCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeedingCountReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::UpdateWeedingCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateWeedingCountReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateWeedingCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeedingCountReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateWeedingCountReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateWeedingCountReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_BoxGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_SET_BOXGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_GET_PARSER_OFFSET))();
		}

		::Proto::UpdateWeedingCountReq* Clone()
		{
			return ((::Proto::UpdateWeedingCountReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsClear(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_SET_ISCLEAR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::UpdateWeedingCountReq* CreateInstance()
		{
			return ((::Proto::UpdateWeedingCountReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEEDINGCOUNTREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
