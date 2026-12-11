#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSignInSlotState.h"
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

#define PROTO_CALENDARSIGNINSLOTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70290C0)
#define PROTO_CALENDARSIGNINSLOTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7029900)
#define PROTO_CALENDARSIGNINSLOTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7028B80)
#define PROTO_CALENDARSIGNINSLOTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7029AF0)
#define PROTO_CALENDARSIGNINSLOTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7029340)
#define PROTO_CALENDARSIGNINSLOTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7029140)
#define PROTO_CALENDARSIGNINSLOTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7028CF0)
#define PROTO_CALENDARSIGNINSLOTDATA_GET_DAY_OFFSET UNITYSDK_OFFSET(0x7028D00)
#define PROTO_CALENDARSIGNINSLOTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7028D60)
#define PROTO_CALENDARSIGNINSLOTDATA_GET_ISGREATMARK_OFFSET UNITYSDK_OFFSET(0x7029550)
#define PROTO_CALENDARSIGNINSLOTDATA_GET_ISMAKEUP_OFFSET UNITYSDK_OFFSET(0x7029AE0)
#define PROTO_CALENDARSIGNINSLOTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7029050)
#define PROTO_CALENDARSIGNINSLOTDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7029AD0)
#define PROTO_CALENDARSIGNINSLOTDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7029040)
#define PROTO_CALENDARSIGNINSLOTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70297D0)
#define PROTO_CALENDARSIGNINSLOTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7028E90)
#define PROTO_CALENDARSIGNINSLOTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70290D0)
#define PROTO_CALENDARSIGNINSLOTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7028860)
#define PROTO_CALENDARSIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7029560)
#define PROTO_CALENDARSIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70288B0)
#define PROTO_CALENDARSIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7028D20)
#define PROTO_CALENDARSIGNINSLOTDATA_SET_DAY_OFFSET UNITYSDK_OFFSET(0x7028E80)
#define PROTO_CALENDARSIGNINSLOTDATA_SET_ISGREATMARK_OFFSET UNITYSDK_OFFSET(0x7029B80)
#define PROTO_CALENDARSIGNINSLOTDATA_SET_ISMAKEUP_OFFSET UNITYSDK_OFFSET(0x7028850)
#define PROTO_CALENDARSIGNINSLOTDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0x7028D10)
#define PROTO_CALENDARSIGNINSLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7029B90)
#define PROTO_CALENDARSIGNINSLOTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7029090)
#define PROTO_CALENDARSIGNINSLOTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7028F30)
#define PROTO_CALENDARSIGNINSLOTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70296A0)
#define PROTO_CALENDARSIGNINSLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x70294A0)

namespace Proto
{
	inline static constexpr unsigned int CalendarSignInSlotData_TypeDefinitionIndex = 35439;

	class CalendarSignInSlotData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CalendarSignInSlotData_TypeDefinitionIndex)->GetStaticField(0x1BAD0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(CalendarSignInSlotData_TypeDefinitionIndex)->GetStaticField(0x1BAD8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewards_; // 0x20
		::System::Boolean isMakeup_; // 0x28
		::System::Boolean isGreatMark_; // 0x29
		::System::Byte _padding0[0x2];
		::System::UInt32 day_; // 0x2C
		::Proto::CalendarSignInSlotState state_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CalendarSignInSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInSlotData*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsMakeup(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_SET_ISMAKEUP_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CalendarSignInSlotData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CalendarSignInSlotData*&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CalendarSignInSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CalendarSignInSlotData*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Day()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_GET_DAY_OFFSET))(this);
		}

		::System::Void set_State(::Proto::CalendarSignInSlotState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInSlotState))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Day(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_SET_DAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::CalendarSignInSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInSlotData*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CalendarSignInSlotState get_State()
		{
			return ((::Proto::CalendarSignInSlotState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_GET_STATE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CalendarSignInSlotData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInSlotData*&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CalendarSignInSlotData* CreateInstance()
		{
			return ((::Proto::CalendarSignInSlotData*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsGreatMark()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_GET_ISGREATMARK_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_Rewards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_GET_REWARDS_OFFSET))(this);
		}

		::System::Boolean get_IsMakeup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_GET_ISMAKEUP_OFFSET))(this);
		}

		::Proto::CalendarSignInSlotData* Clone()
		{
			return ((::Proto::CalendarSignInSlotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsGreatMark(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_SET_ISGREATMARK_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CalendarSignInSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CalendarSignInSlotData*))((::PBYTE)hIl2Cpp + PROTO_CALENDARSIGNINSLOTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
