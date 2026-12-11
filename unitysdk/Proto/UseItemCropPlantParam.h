#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/UseItemCropPlantParam_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace Proto { class Uint64List; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_USEITEMCROPPLANTPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71EF0C0)
#define PROTO_USEITEMCROPPLANTPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71F0240)
#define PROTO_USEITEMCROPPLANTPARAM_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x71EED20)
#define PROTO_USEITEMCROPPLANTPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x71EF0E0)
#define PROTO_USEITEMCROPPLANTPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x71EF900)
#define PROTO_USEITEMCROPPLANTPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71EF7F0)
#define PROTO_USEITEMCROPPLANTPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71EEF20)
#define PROTO_USEITEMCROPPLANTPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x71EED10)
#define PROTO_USEITEMCROPPLANTPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71EF6A0)
#define PROTO_USEITEMCROPPLANTPARAM_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x71EF0D0)
#define PROTO_USEITEMCROPPLANTPARAM_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x71EF240)
#define PROTO_USEITEMCROPPLANTPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71EF8C0)
#define PROTO_USEITEMCROPPLANTPARAM_GET_PITENTITYGUID_OFFSET UNITYSDK_OFFSET(0x71EED80)
#define PROTO_USEITEMCROPPLANTPARAM_GET_PITGUIDS_OFFSET UNITYSDK_OFFSET(0x71EF270)
#define PROTO_USEITEMCROPPLANTPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71EFB50)
#define PROTO_USEITEMCROPPLANTPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71EF530)
#define PROTO_USEITEMCROPPLANTPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71EEEB0)
#define PROTO_USEITEMCROPPLANTPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71EEE60)
#define PROTO_USEITEMCROPPLANTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71EFF80)
#define PROTO_USEITEMCROPPLANTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71EF2D0)
#define PROTO_USEITEMCROPPLANTPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71EF660)
#define PROTO_USEITEMCROPPLANTPARAM_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x71EED30)
#define PROTO_USEITEMCROPPLANTPARAM_SET_PITENTITYGUID_OFFSET UNITYSDK_OFFSET(0x71EED50)
#define PROTO_USEITEMCROPPLANTPARAM_SET_PITGUIDS_OFFSET UNITYSDK_OFFSET(0x71EEE40)
#define PROTO_USEITEMCROPPLANTPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71EF7C0)
#define PROTO_USEITEMCROPPLANTPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x71EF090)
#define PROTO_USEITEMCROPPLANTPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x71EFEB0)
#define PROTO_USEITEMCROPPLANTPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71EF8A0)
#define PROTO_USEITEMCROPPLANTPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x71EF990)

namespace Proto
{
	inline static constexpr unsigned int UseItemCropPlantParam_TypeDefinitionIndex = 36496;

	class UseItemCropPlantParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseItemCropPlantParam_TypeDefinitionIndex)->GetStaticField(0x1D0E0, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::UseItemCropPlantParam_DetailOneofCase detailCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UseItemCropPlantParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropPlantParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UseItemCropPlantParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseItemCropPlantParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PitEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_SET_PITENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PitEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_GET_PITENTITYGUID_OFFSET))(this);
		}

		::System::Void set_PitGuids(::Proto::Uint64List* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Uint64List*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_SET_PITGUIDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UseItemCropPlantParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseItemCropPlantParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::UseItemCropPlantParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropPlantParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UseItemCropPlantParam_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::UseItemCropPlantParam_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UseItemCropPlantParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropPlantParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Uint64List* get_PitGuids()
		{
			return ((::Proto::Uint64List*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_GET_PITGUIDS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_TOSTRING_OFFSET))(this);
		}

		static ::Proto::UseItemCropPlantParam* CreateInstance()
		{
			return ((::Proto::UseItemCropPlantParam*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_GET_LOCATION_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_GET_PARSER_OFFSET))();
		}

		::Proto::UseItemCropPlantParam* Clone()
		{
			return ((::Proto::UseItemCropPlantParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UseItemCropPlantParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropPlantParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM_CALCULATESIZE_OFFSET))(this);
		}
	};
}
