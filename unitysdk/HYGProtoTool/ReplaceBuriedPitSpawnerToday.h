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

#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70DC910)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70DCBF0)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70DC550)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_CLONE_OFFSET UNITYSDK_OFFSET(0x70DCF60)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DC9E0)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70DC360)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70DC780)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70DC240)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_GET_ECOLOGYID_OFFSET UNITYSDK_OFFSET(0x70DC690)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70DD200)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_GET_RANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x70DC9C0)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70DD250)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70DCD90)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70DD090)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DC6A0)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70DD630)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70DD310)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70DC160)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_SET_ECOLOGYID_OFFSET UNITYSDK_OFFSET(0x70DCB30)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_SET_RANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x70DD240)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70DCB40)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70DC790)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70DD560)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70DCB10)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY__CTOR_OFFSET UNITYSDK_OFFSET(0x70DD1B0)
#define HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70DC9D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ReplaceBuriedPitSpawnerToday_TypeDefinitionIndex = 35806;

	class ReplaceBuriedPitSpawnerToday : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReplaceBuriedPitSpawnerToday_TypeDefinitionIndex)->GetStaticField(0x15F48, 2);
		}
		::System::UInt32 ecologyId_; // 0x20
		::System::UInt32 randomPoolId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::ReplaceBuriedPitSpawnerToday* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReplaceBuriedPitSpawnerToday*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ReplaceBuriedPitSpawnerToday* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReplaceBuriedPitSpawnerToday*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_EcologyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_GET_ECOLOGYID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ReplaceBuriedPitSpawnerToday*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ReplaceBuriedPitSpawnerToday*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::ReplaceBuriedPitSpawnerToday* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ReplaceBuriedPitSpawnerToday*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RandomPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_GET_RANDOMPOOLID_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::ReplaceBuriedPitSpawnerToday* CreateInstance()
		{
			return ((::HYGProtoTool::ReplaceBuriedPitSpawnerToday*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EcologyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_SET_ECOLOGYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::ReplaceBuriedPitSpawnerToday* Clone()
		{
			return ((::HYGProtoTool::ReplaceBuriedPitSpawnerToday*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_GET_PARSER_OFFSET))();
		}

		::System::Void set_RandomPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_SET_RANDOMPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ReplaceBuriedPitSpawnerToday* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReplaceBuriedPitSpawnerToday*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::ReplaceBuriedPitSpawnerToday*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ReplaceBuriedPitSpawnerToday*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
