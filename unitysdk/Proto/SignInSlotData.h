#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SignInSlotState.h"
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

#define PROTO_SIGNINSLOTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E64000)
#define PROTO_SIGNINSLOTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E636E0)
#define PROTO_SIGNINSLOTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E642B0)
#define PROTO_SIGNINSLOTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E63AF0)
#define PROTO_SIGNINSLOTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E644E0)
#define PROTO_SIGNINSLOTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E63900)
#define PROTO_SIGNINSLOTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E64120)
#define PROTO_SIGNINSLOTDATA_GET_DAY_OFFSET UNITYSDK_OFFSET(0x7E636D0)
#define PROTO_SIGNINSLOTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E64010)
#define PROTO_SIGNINSLOTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E64260)
#define PROTO_SIGNINSLOTDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7E63CA0)
#define PROTO_SIGNINSLOTDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7E642A0)
#define PROTO_SIGNINSLOTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E64410)
#define PROTO_SIGNINSLOTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E64130)
#define PROTO_SIGNINSLOTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E63890)
#define PROTO_SIGNINSLOTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E63CB0)
#define PROTO_SIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E63DC0)
#define PROTO_SIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E63510)
#define PROTO_SIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E644A0)
#define PROTO_SIGNINSLOTDATA_SET_DAY_OFFSET UNITYSDK_OFFSET(0x7E63FC0)
#define PROTO_SIGNINSLOTDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0x7E63DB0)
#define PROTO_SIGNINSLOTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E64640)
#define PROTO_SIGNINSLOTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E63FD0)
#define PROTO_SIGNINSLOTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E63EB0)
#define PROTO_SIGNINSLOTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E63D00)
#define PROTO_SIGNINSLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E63B80)

namespace Proto
{
	inline static constexpr unsigned int SignInSlotData_TypeDefinitionIndex = 27431;

	class SignInSlotData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SignInSlotData_TypeDefinitionIndex)->GetStaticField(0x1C270, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(SignInSlotData_TypeDefinitionIndex)->GetStaticField(0x1C278, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewards_; // 0x20
		::System::UInt32 day_; // 0x28
		::Proto::SignInSlotState state_; // 0x2C

		::System::Void _ctor(::Proto::SignInSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SignInSlotData*))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Day()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_GET_DAY_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SignInSlotData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SignInSlotData*&))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SignInSlotData* Clone()
		{
			return ((::Proto::SignInSlotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_Rewards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_GET_REWARDS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SignInSlotData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SignInSlotData*&))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_State(::Proto::SignInSlotState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SignInSlotState))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Day(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_SET_DAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SignInSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SignInSlotData*))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_GET_PARSER_OFFSET))();
		}

		::Proto::SignInSlotState get_State()
		{
			return ((::Proto::SignInSlotState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_GET_STATE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SignInSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SignInSlotData*))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SignInSlotData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SignInSlotData*))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SignInSlotData* CreateInstance()
		{
			return ((::Proto::SignInSlotData*(*)())((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIGNINSLOTDATA_TOSTRING_OFFSET))(this);
		}
	};
}
