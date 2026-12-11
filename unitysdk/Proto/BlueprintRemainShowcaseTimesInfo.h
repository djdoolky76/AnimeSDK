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

#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FDB020)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FDA900)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FDAE90)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7FDB470)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FDAAC0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FDB3C0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FDA8F0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7FDB0A0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FDAD70)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FDB050)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_GET_REMAINSHOWCASETIMES_OFFSET UNITYSDK_OFFSET(0x7FDB030)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FDB180)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FDA8D0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FDB2B0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FDAB70)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FDAF70)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FDABC0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FDAF30)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7FDB040)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_SET_REMAINSHOWCASETIMES_OFFSET UNITYSDK_OFFSET(0x7FDB090)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FDA8A0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FDAFF0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FDB0B0)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FDAA70)
#define PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7FDAA50)

namespace Proto
{
	inline static constexpr unsigned int BlueprintRemainShowcaseTimesInfo_TypeDefinitionIndex = 40234;

	class BlueprintRemainShowcaseTimesInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintRemainShowcaseTimesInfo_TypeDefinitionIndex)->GetStaticField(0x18B90, 2);
		}
		::System::UInt64 bpGuid_; // 0x20
		::System::UInt32 remainShowcaseTimes_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BlueprintRemainShowcaseTimesInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintRemainShowcaseTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BlueprintRemainShowcaseTimesInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintRemainShowcaseTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BlueprintRemainShowcaseTimesInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintRemainShowcaseTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::BlueprintRemainShowcaseTimesInfo* CreateInstance()
		{
			return ((::Proto::BlueprintRemainShowcaseTimesInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RemainShowcaseTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_GET_REMAINSHOWCASETIMES_OFFSET))(this);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RemainShowcaseTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_SET_REMAINSHOWCASETIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_GET_BPGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::BlueprintRemainShowcaseTimesInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintRemainShowcaseTimesInfo*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintRemainShowcaseTimesInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintRemainShowcaseTimesInfo*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintRemainShowcaseTimesInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintRemainShowcaseTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BlueprintRemainShowcaseTimesInfo* Clone()
		{
			return ((::Proto::BlueprintRemainShowcaseTimesInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTREMAINSHOWCASETIMESINFO_CLONE_OFFSET))(this);
		}
	};
}
