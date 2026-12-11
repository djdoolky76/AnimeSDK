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

#define PROTO_LUCAHEARTEFFECTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA2610)
#define PROTO_LUCAHEARTEFFECTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FA2CC0)
#define PROTO_LUCAHEARTEFFECTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FA2170)
#define PROTO_LUCAHEARTEFFECTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6FA22F0)
#define PROTO_LUCAHEARTEFFECTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA2E50)
#define PROTO_LUCAHEARTEFFECTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FA28E0)
#define PROTO_LUCAHEARTEFFECTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA28A0)
#define PROTO_LUCAHEARTEFFECTDATA_GET_BASICSLOTNUM_OFFSET UNITYSDK_OFFSET(0x6FA29A0)
#define PROTO_LUCAHEARTEFFECTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA2B20)
#define PROTO_LUCAHEARTEFFECTDATA_GET_EXTRASLOTNUM_OFFSET UNITYSDK_OFFSET(0x6FA2620)
#define PROTO_LUCAHEARTEFFECTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6FA2EC0)
#define PROTO_LUCAHEARTEFFECTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FA29C0)
#define PROTO_LUCAHEARTEFFECTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FA29F0)
#define PROTO_LUCAHEARTEFFECTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA28B0)
#define PROTO_LUCAHEARTEFFECTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FA23E0)
#define PROTO_LUCAHEARTEFFECTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA2210)
#define PROTO_LUCAHEARTEFFECTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA2250)
#define PROTO_LUCAHEARTEFFECTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA2630)
#define PROTO_LUCAHEARTEFFECTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA2C70)
#define PROTO_LUCAHEARTEFFECTDATA_SET_BASICSLOTNUM_OFFSET UNITYSDK_OFFSET(0x6FA2530)
#define PROTO_LUCAHEARTEFFECTDATA_SET_EXTRASLOTNUM_OFFSET UNITYSDK_OFFSET(0x6FA29B0)
#define PROTO_LUCAHEARTEFFECTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6FA2520)
#define PROTO_LUCAHEARTEFFECTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FA2C40)
#define PROTO_LUCAHEARTEFFECTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FA25E0)
#define PROTO_LUCAHEARTEFFECTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FA2540)
#define PROTO_LUCAHEARTEFFECTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FA24D0)
#define PROTO_LUCAHEARTEFFECTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6FA2CA0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartEffectData_TypeDefinitionIndex = 35136;

	class LucaHeartEffectData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartEffectData_TypeDefinitionIndex)->GetStaticField(0x146D8, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 basicSlotNum_; // 0x24
		::System::UInt32 extraSlotNum_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LucaHeartEffectData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartEffectData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartEffectData*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::LucaHeartEffectData* Clone()
		{
			return ((::Proto::LucaHeartEffectData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BasicSlotNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_SET_BASICSLOTNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ExtraSlotNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_GET_EXTRASLOTNUM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LucaHeartEffectData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartEffectData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::LucaHeartEffectData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LucaHeartEffectData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectData*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartEffectData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartEffectData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_BasicSlotNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_GET_BASICSLOTNUM_OFFSET))(this);
		}

		::System::Void set_ExtraSlotNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_SET_EXTRASLOTNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::LucaHeartEffectData* CreateInstance()
		{
			return ((::Proto::LucaHeartEffectData*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTEFFECTDATA_GET_ID_OFFSET))(this);
		}
	};
}
