#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSignInCumulativeState.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C45CE0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C450A0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C45780)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7C45250)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C45EF0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C45470)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C45A50)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_DAYS_OFFSET UNITYSDK_OFFSET(0x7C45CD0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C45660)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C460A0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7C460E0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7C461E0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C45CF0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C45920)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C452E0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C46050)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C460F0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C45A60)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C458E0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_SET_DAYS_OFFSET UNITYSDK_OFFSET(0x7C46200)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0x7C461F0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C45D80)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C45DB0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C45DE0)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C45C20)
#define PROTO_CALENDARSIGNINCUMULATIVESLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7C45350)

namespace Proto
{
	inline static constexpr unsigned int CalendarSignInCumulativeSlotData_TypeDefinitionIndex = 38381;

	class CalendarSignInCumulativeSlotData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(CalendarSignInCumulativeSlotData_TypeDefinitionIndex)->GetStaticField(0x1BAC0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CalendarSignInCumulativeSlotData_TypeDefinitionIndex)->GetStaticField(0x1BAC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewards_; // 0x20
		::System::UInt32 days_; // 0x28
		::Proto::CalendarSignInCumulativeState state_; // 0x2C

		::System::Void _ctor(::Proto::CalendarSignInCumulativeSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInCumulativeSlotData*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::CalendarSignInCumulativeSlotData* Clone()
		{
			return ((::Proto::CalendarSignInCumulativeSlotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CalendarSignInCumulativeSlotData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInCumulativeSlotData*&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CalendarSignInCumulativeSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CalendarSignInCumulativeSlotData*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CalendarSignInCumulativeSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInCumulativeSlotData*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Days()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_DAYS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CalendarSignInCumulativeSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInCumulativeSlotData*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CalendarSignInCumulativeSlotData* CreateInstance()
		{
			return ((::Proto::CalendarSignInCumulativeSlotData*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CalendarSignInCumulativeSlotData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CalendarSignInCumulativeSlotData*&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_Rewards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_REWARDS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CalendarSignInCumulativeState get_State()
		{
			return ((::Proto::CalendarSignInCumulativeState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::Proto::CalendarSignInCumulativeState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInCumulativeState))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Days(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINCUMULATIVESLOTDATA_SET_DAYS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
