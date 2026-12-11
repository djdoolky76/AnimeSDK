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

#define PROTO_FOOTSTEPTYPEDISTANCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AAA3D0)
#define PROTO_FOOTSTEPTYPEDISTANCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AA9DD0)
#define PROTO_FOOTSTEPTYPEDISTANCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AA9BE0)
#define PROTO_FOOTSTEPTYPEDISTANCE_CLONE_OFFSET UNITYSDK_OFFSET(0x6AA9F90)
#define PROTO_FOOTSTEPTYPEDISTANCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AAA1C0)
#define PROTO_FOOTSTEPTYPEDISTANCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AAA250)
#define PROTO_FOOTSTEPTYPEDISTANCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AA9F60)
#define PROTO_FOOTSTEPTYPEDISTANCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AA9AB0)
#define PROTO_FOOTSTEPTYPEDISTANCE_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x6AA9A40)
#define PROTO_FOOTSTEPTYPEDISTANCE_GET_ISSLOW_OFFSET UNITYSDK_OFFSET(0x6AA9F80)
#define PROTO_FOOTSTEPTYPEDISTANCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AAA190)
#define PROTO_FOOTSTEPTYPEDISTANCE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6AAA3C0)
#define PROTO_FOOTSTEPTYPEDISTANCE_GET_UNREADDISTANCE_OFFSET UNITYSDK_OFFSET(0x6AA9BD0)
#define PROTO_FOOTSTEPTYPEDISTANCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AAA420)
#define PROTO_FOOTSTEPTYPEDISTANCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AA9A50)
#define PROTO_FOOTSTEPTYPEDISTANCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AAA010)
#define PROTO_FOOTSTEPTYPEDISTANCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AA9D80)
#define PROTO_FOOTSTEPTYPEDISTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AA9CD0)
#define PROTO_FOOTSTEPTYPEDISTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AAA560)
#define PROTO_FOOTSTEPTYPEDISTANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AA9A80)
#define PROTO_FOOTSTEPTYPEDISTANCE_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x6AAA410)
#define PROTO_FOOTSTEPTYPEDISTANCE_SET_ISSLOW_OFFSET UNITYSDK_OFFSET(0x6AA9F70)
#define PROTO_FOOTSTEPTYPEDISTANCE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x6AAA550)
#define PROTO_FOOTSTEPTYPEDISTANCE_SET_UNREADDISTANCE_OFFSET UNITYSDK_OFFSET(0x6AAA3B0)
#define PROTO_FOOTSTEPTYPEDISTANCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AA9C80)
#define PROTO_FOOTSTEPTYPEDISTANCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AAA3E0)
#define PROTO_FOOTSTEPTYPEDISTANCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AAA310)
#define PROTO_FOOTSTEPTYPEDISTANCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AAA130)
#define PROTO_FOOTSTEPTYPEDISTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x6AA9CB0)

namespace Proto
{
	inline static constexpr unsigned int FootStepTypeDistance_TypeDefinitionIndex = 33208;

	class FootStepTypeDistance : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FootStepTypeDistance_TypeDefinitionIndex)->GetStaticField(0x14638, 2);
		}
		::System::UInt32 unreadDistance_; // 0x20
		::System::UInt32 distance_; // 0x24
		::System::Boolean isSlow_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 type_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FootStepTypeDistance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepTypeDistance*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Distance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_GET_DISTANCE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FootStepTypeDistance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepTypeDistance*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_UnreadDistance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_GET_UNREADDISTANCE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FootStepTypeDistance*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FootStepTypeDistance*&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FootStepTypeDistance* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FootStepTypeDistance*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsSlow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_SET_ISSLOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsSlow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_GET_ISSLOW_OFFSET))(this);
		}

		::Proto::FootStepTypeDistance* Clone()
		{
			return ((::Proto::FootStepTypeDistance*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_GET_PARSER_OFFSET))();
		}

		static ::Proto::FootStepTypeDistance* CreateInstance()
		{
			return ((::Proto::FootStepTypeDistance*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FootStepTypeDistance* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepTypeDistance*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_UnreadDistance(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_SET_UNREADDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_GET_TYPE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Distance(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FootStepTypeDistance*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepTypeDistance*&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Type(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPTYPEDISTANCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
