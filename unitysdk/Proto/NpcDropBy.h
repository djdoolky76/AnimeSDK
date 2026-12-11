#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcDropByItemParam; }
namespace System { class String; }

#define PROTO_NPCDROPBY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70F8F30)
#define PROTO_NPCDROPBY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70F9AE0)
#define PROTO_NPCDROPBY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70F8F50)
#define PROTO_NPCDROPBY_CLONE_OFFSET UNITYSDK_OFFSET(0x70FA050)
#define PROTO_NPCDROPBY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F9E80)
#define PROTO_NPCDROPBY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70F9120)
#define PROTO_NPCDROPBY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70F8EF0)
#define PROTO_NPCDROPBY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70FA0C0)
#define PROTO_NPCDROPBY_GET_ISHAVEUSEEXTENDEDSTAY_OFFSET UNITYSDK_OFFSET(0x70F9A50)
#define PROTO_NPCDROPBY_GET_ISTAKEWANTFOOD_OFFSET UNITYSDK_OFFSET(0x70F9320)
#define PROTO_NPCDROPBY_GET_NPCDROPBYITEMPARAMLIST_OFFSET UNITYSDK_OFFSET(0x70F9330)
#define PROTO_NPCDROPBY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70F9A60)
#define PROTO_NPCDROPBY_GET_STEP_OFFSET UNITYSDK_OFFSET(0x70F9AD0)
#define PROTO_NPCDROPBY_GET_WANTFOODID_OFFSET UNITYSDK_OFFSET(0x70F9AB0)
#define PROTO_NPCDROPBY_GET_WANTGAMEID_OFFSET UNITYSDK_OFFSET(0x70F9D40)
#define PROTO_NPCDROPBY_GET_WANTREWARDID_OFFSET UNITYSDK_OFFSET(0x70FA390)
#define PROTO_NPCDROPBY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70F9D50)
#define PROTO_NPCDROPBY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F8D10)
#define PROTO_NPCDROPBY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70F90B0)
#define PROTO_NPCDROPBY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F9FE0)
#define PROTO_NPCDROPBY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70FA210)
#define PROTO_NPCDROPBY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70F9340)
#define PROTO_NPCDROPBY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70FA1E0)
#define PROTO_NPCDROPBY_SET_ISHAVEUSEEXTENDEDSTAY_OFFSET UNITYSDK_OFFSET(0x70FA030)
#define PROTO_NPCDROPBY_SET_ISTAKEWANTFOOD_OFFSET UNITYSDK_OFFSET(0x70F9AA0)
#define PROTO_NPCDROPBY_SET_STEP_OFFSET UNITYSDK_OFFSET(0x70F9AC0)
#define PROTO_NPCDROPBY_SET_WANTFOODID_OFFSET UNITYSDK_OFFSET(0x70FA040)
#define PROTO_NPCDROPBY_SET_WANTGAMEID_OFFSET UNITYSDK_OFFSET(0x70F9A90)
#define PROTO_NPCDROPBY_SET_WANTREWARDID_OFFSET UNITYSDK_OFFSET(0x70F8F40)
#define PROTO_NPCDROPBY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70F9A20)
#define PROTO_NPCDROPBY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70F8F00)
#define PROTO_NPCDROPBY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70F8DC0)
#define PROTO_NPCDROPBY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70F9950)
#define PROTO_NPCDROPBY__CTOR_OFFSET UNITYSDK_OFFSET(0x70F97F0)

namespace Proto
{
	inline static constexpr unsigned int NpcDropBy_TypeDefinitionIndex = 35882;

	class NpcDropBy : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcDropByItemParam*>** StaticGet__repeated_npcDropByItemParamList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcDropByItemParam*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDropBy_TypeDefinitionIndex)->GetStaticField(0x116F0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDropBy_TypeDefinitionIndex)->GetStaticField(0x116F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDropByItemParam*>* npcDropByItemParamList_; // 0x20
		::System::UInt32 wantGameId_; // 0x28
		::System::UInt32 wantFoodId_; // 0x2C
		::System::UInt32 step_; // 0x30
		::System::Boolean isTakeWantFood_; // 0x34
		::System::Boolean isHaveUseExtendedStay_; // 0x35
		::System::Byte _padding0[0x2];
		::System::UInt32 wantRewardId_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcDropBy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDropBy*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcDropBy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDropBy*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcDropBy* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDropBy*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WantRewardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_SET_WANTREWARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcDropBy*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDropBy*&))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsTakeWantFood()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_GET_ISTAKEWANTFOOD_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDropByItemParam*>* get_NpcDropByItemParamList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDropByItemParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_GET_NPCDROPBYITEMPARAMLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsHaveUseExtendedStay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_GET_ISHAVEUSEEXTENDEDSTAY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_GET_PARSER_OFFSET))();
		}

		::System::Void set_WantGameId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_SET_WANTGAMEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDropBy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDropBy*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsTakeWantFood(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_SET_ISTAKEWANTFOOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_WantFoodId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_GET_WANTFOODID_OFFSET))(this);
		}

		::System::Void set_Step(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_SET_STEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Step()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_GET_STEP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_WantGameId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_GET_WANTGAMEID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcDropBy* CreateInstance()
		{
			return ((::Proto::NpcDropBy*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsHaveUseExtendedStay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_SET_ISHAVEUSEEXTENDEDSTAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WantFoodId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_SET_WANTFOODID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcDropBy* Clone()
		{
			return ((::Proto::NpcDropBy*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_WantRewardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_GET_WANTREWARDID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDropBy*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDropBy*&))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
