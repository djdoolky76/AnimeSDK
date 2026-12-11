#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlaneLocationData; }
namespace System { class String; }

#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62E2430)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62E1C00)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_CLEAR_OFFSET UNITYSDK_OFFSET(0x62E22D0)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_CLONE_OFFSET UNITYSDK_OFFSET(0x62E1DD0)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E2720)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62E2100)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_EQUALS_OFFSET UNITYSDK_OFFSET(0x62E1C40)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E1FF0)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62E27F0)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_GET_PLANELOCATION_OFFSET UNITYSDK_OFFSET(0x62E2570)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62E2440)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E1CA0)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62E1E60)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E1C50)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E2860)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62E2650)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E1FB0)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_SET_PLANELOCATION_OFFSET UNITYSDK_OFFSET(0x62E1FA0)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62E2830)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_WRITETO_OFFSET UNITYSDK_OFFSET(0x62E2400)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E2580)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62E27D0)
#define PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED__CTOR_OFFSET UNITYSDK_OFFSET(0x62E1ED0)

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetChangeStateParamLanded_TypeDefinitionIndex = 28821;

	class ActivityGadgetChangeStateParamLanded : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityGadgetChangeStateParamLanded_TypeDefinitionIndex)->GetStaticField(0x12AA0, 2);
		}
		::Proto::PlaneLocationData* planeLocation_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ActivityGadgetChangeStateParamLanded* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateParamLanded*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityGadgetChangeStateParamLanded* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityGadgetChangeStateParamLanded*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityGadgetChangeStateParamLanded*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityGadgetChangeStateParamLanded*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::ActivityGadgetChangeStateParamLanded* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateParamLanded*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ActivityGadgetChangeStateParamLanded* Clone()
		{
			return ((::Proto::ActivityGadgetChangeStateParamLanded*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_CLONE_OFFSET))(this);
		}

		::System::Void set_PlaneLocation(::Proto::PlaneLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_SET_PLANELOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityGadgetChangeStateParamLanded* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateParamLanded*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlaneLocationData* get_PlaneLocation()
		{
			return ((::Proto::PlaneLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_GET_PLANELOCATION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ActivityGadgetChangeStateParamLanded*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetChangeStateParamLanded*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActivityGadgetChangeStateParamLanded* CreateInstance()
		{
			return ((::Proto::ActivityGadgetChangeStateParamLanded*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETCHANGESTATEPARAMLANDED_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
