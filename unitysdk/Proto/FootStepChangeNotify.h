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

#define PROTO_FOOTSTEPCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE6540)
#define PROTO_FOOTSTEPCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CE58F0)
#define PROTO_FOOTSTEPCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CE5670)
#define PROTO_FOOTSTEPCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7CE6690)
#define PROTO_FOOTSTEPCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE57F0)
#define PROTO_FOOTSTEPCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CE6300)
#define PROTO_FOOTSTEPCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE5650)
#define PROTO_FOOTSTEPCHANGENOTIFY_GET_ADDEDDISTANCE_OFFSET UNITYSDK_OFFSET(0x7CE57D0)
#define PROTO_FOOTSTEPCHANGENOTIFY_GET_ADDEDROUNDS_OFFSET UNITYSDK_OFFSET(0x7CE5560)
#define PROTO_FOOTSTEPCHANGENOTIFY_GET_CHANGEDTYPE_OFFSET UNITYSDK_OFFSET(0x7CE6680)
#define PROTO_FOOTSTEPCHANGENOTIFY_GET_CLAIMEDROUNDS_OFFSET UNITYSDK_OFFSET(0x7CE57E0)
#define PROTO_FOOTSTEPCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE6410)
#define PROTO_FOOTSTEPCHANGENOTIFY_GET_ISSLOW_OFFSET UNITYSDK_OFFSET(0x7CE6640)
#define PROTO_FOOTSTEPCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CE5D00)
#define PROTO_FOOTSTEPCHANGENOTIFY_GET_TOTALDISTANCE_OFFSET UNITYSDK_OFFSET(0x7CE6730)
#define PROTO_FOOTSTEPCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CE5B90)
#define PROTO_FOOTSTEPCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE5570)
#define PROTO_FOOTSTEPCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CE61D0)
#define PROTO_FOOTSTEPCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE58A0)
#define PROTO_FOOTSTEPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE6550)
#define PROTO_FOOTSTEPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE5D50)
#define PROTO_FOOTSTEPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE63D0)
#define PROTO_FOOTSTEPCHANGENOTIFY_SET_ADDEDDISTANCE_OFFSET UNITYSDK_OFFSET(0x7CE5D40)
#define PROTO_FOOTSTEPCHANGENOTIFY_SET_ADDEDROUNDS_OFFSET UNITYSDK_OFFSET(0x7CE5640)
#define PROTO_FOOTSTEPCHANGENOTIFY_SET_CHANGEDTYPE_OFFSET UNITYSDK_OFFSET(0x7CE6630)
#define PROTO_FOOTSTEPCHANGENOTIFY_SET_CLAIMEDROUNDS_OFFSET UNITYSDK_OFFSET(0x7CE5CC0)
#define PROTO_FOOTSTEPCHANGENOTIFY_SET_ISSLOW_OFFSET UNITYSDK_OFFSET(0x7CE5660)
#define PROTO_FOOTSTEPCHANGENOTIFY_SET_TOTALDISTANCE_OFFSET UNITYSDK_OFFSET(0x7CE6530)
#define PROTO_FOOTSTEPCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CE5CD0)
#define PROTO_FOOTSTEPCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CE6650)
#define PROTO_FOOTSTEPCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CE5700)
#define PROTO_FOOTSTEPCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CE5620)
#define PROTO_FOOTSTEPCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE55C0)

namespace Proto
{
	inline static constexpr unsigned int FootStepChangeNotify_TypeDefinitionIndex = 38731;

	class FootStepChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FootStepChangeNotify_TypeDefinitionIndex)->GetStaticField(0x14628, 2);
		}
		::System::UInt32 totalDistance_; // 0x20
		::System::UInt32 addedDistance_; // 0x24
		::System::UInt32 claimedRounds_; // 0x28
		::System::Boolean isSlow_; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 changedType_; // 0x30
		::System::UInt32 addedRounds_; // 0x34

		::System::Void _ctor(::Proto::FootStepChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_AddedRounds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_GET_ADDEDROUNDS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FootStepChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AddedRounds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_SET_ADDEDROUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FootStepChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FootStepChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsSlow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_SET_ISSLOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_AddedDistance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_GET_ADDEDDISTANCE_OFFSET))(this);
		}

		::System::UInt32 get_ClaimedRounds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_GET_CLAIMEDROUNDS_OFFSET))(this);
		}

		static ::Proto::FootStepChangeNotify* CreateInstance()
		{
			return ((::Proto::FootStepChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ClaimedRounds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_SET_CLAIMEDROUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_AddedDistance(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_SET_ADDEDDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FootStepChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TotalDistance(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_SET_TOTALDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ChangedType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_SET_CHANGEDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsSlow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_GET_ISSLOW_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FootStepChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FootStepChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ChangedType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_GET_CHANGEDTYPE_OFFSET))(this);
		}

		::Proto::FootStepChangeNotify* Clone()
		{
			return ((::Proto::FootStepChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_TotalDistance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_GET_TOTALDISTANCE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FootStepChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
