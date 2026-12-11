#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LucaHeartPlaceState.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_LUCAHEARTLOCATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64A2240)
#define PROTO_LUCAHEARTLOCATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64A2C00)
#define PROTO_LUCAHEARTLOCATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x64A1F60)
#define PROTO_LUCAHEARTLOCATION_CLONE_OFFSET UNITYSDK_OFFSET(0x64A2020)
#define PROTO_LUCAHEARTLOCATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64A2AD0)
#define PROTO_LUCAHEARTLOCATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64A1E90)
#define PROTO_LUCAHEARTLOCATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x64A2000)
#define PROTO_LUCAHEARTLOCATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64A2330)
#define PROTO_LUCAHEARTLOCATION_GET_LUCAHEARTID_OFFSET UNITYSDK_OFFSET(0x64A2280)
#define PROTO_LUCAHEARTLOCATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64A2B80)
#define PROTO_LUCAHEARTLOCATION_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x64A2450)
#define PROTO_LUCAHEARTLOCATION_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x64A26D0)
#define PROTO_LUCAHEARTLOCATION_GET_SLOTIDX_OFFSET UNITYSDK_OFFSET(0x64A2AC0)
#define PROTO_LUCAHEARTLOCATION_GET_STATE_OFFSET UNITYSDK_OFFSET(0x64A2AA0)
#define PROTO_LUCAHEARTLOCATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64A2690)
#define PROTO_LUCAHEARTLOCATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64A2530)
#define PROTO_LUCAHEARTLOCATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64A20C0)
#define PROTO_LUCAHEARTLOCATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64A22A0)
#define PROTO_LUCAHEARTLOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64A2F00)
#define PROTO_LUCAHEARTLOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64A26E0)
#define PROTO_LUCAHEARTLOCATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64A22F0)
#define PROTO_LUCAHEARTLOCATION_SET_LUCAHEARTID_OFFSET UNITYSDK_OFFSET(0x64A2290)
#define PROTO_LUCAHEARTLOCATION_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x64A2660)
#define PROTO_LUCAHEARTLOCATION_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x64A2010)
#define PROTO_LUCAHEARTLOCATION_SET_SLOTIDX_OFFSET UNITYSDK_OFFSET(0x64A2BC0)
#define PROTO_LUCAHEARTLOCATION_SET_STATE_OFFSET UNITYSDK_OFFSET(0x64A2AB0)
#define PROTO_LUCAHEARTLOCATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64A2BD0)
#define PROTO_LUCAHEARTLOCATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x64A2250)
#define PROTO_LUCAHEARTLOCATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x64A2460)
#define PROTO_LUCAHEARTLOCATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64A2670)
#define PROTO_LUCAHEARTLOCATION__CTOR_OFFSET UNITYSDK_OFFSET(0x64A21E0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartLocation_TypeDefinitionIndex = 29767;

	class LucaHeartLocation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartLocation_TypeDefinitionIndex)->GetStaticField(0x14CC0, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::Proto::LucaHeartPlaceState state_; // 0x24
		::System::UInt32 lucaHeartId_; // 0x28
		::System::UInt32 slotIdx_; // 0x2C
		::System::UInt64 sceneInstanceId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LucaHeartLocation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartLocation*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartLocation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartLocation*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::LucaHeartLocation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartLocation*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LucaHeartLocation* Clone()
		{
			return ((::Proto::LucaHeartLocation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_LucaHeartId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_GET_LUCAHEARTID_OFFSET))(this);
		}

		::System::Void set_LucaHeartId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_SET_LUCAHEARTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartLocation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartLocation*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LucaHeartLocation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartLocation*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_GET_SCENEID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartLocation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartLocation*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LucaHeartPlaceState get_State()
		{
			return ((::Proto::LucaHeartPlaceState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::Proto::LucaHeartPlaceState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartPlaceState))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SlotIdx()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_GET_SLOTIDX_OFFSET))(this);
		}

		static ::Proto::LucaHeartLocation* CreateInstance()
		{
			return ((::Proto::LucaHeartLocation*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_GET_PARSER_OFFSET))();
		}

		::System::Void set_SlotIdx(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_SET_SLOTIDX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTLOCATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
