#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GuestGatherType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_GUESTGATHERCOUNT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x667D8A0)
#define PROTO_GUESTGATHERCOUNT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x667D080)
#define PROTO_GUESTGATHERCOUNT_CLEAR_OFFSET UNITYSDK_OFFSET(0x667CED0)
#define PROTO_GUESTGATHERCOUNT_CLONE_OFFSET UNITYSDK_OFFSET(0x667CF70)
#define PROTO_GUESTGATHERCOUNT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x667D360)
#define PROTO_GUESTGATHERCOUNT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x667CE20)
#define PROTO_GUESTGATHERCOUNT_EQUALS_OFFSET UNITYSDK_OFFSET(0x667D070)
#define PROTO_GUESTGATHERCOUNT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x667D1B0)
#define PROTO_GUESTGATHERCOUNT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x667D5D0)
#define PROTO_GUESTGATHERCOUNT_GET_GATHERTYPE_OFFSET UNITYSDK_OFFSET(0x667CF60)
#define PROTO_GUESTGATHERCOUNT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x667D1C0)
#define PROTO_GUESTGATHERCOUNT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x667D700)
#define PROTO_GUESTGATHERCOUNT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x667D050)
#define PROTO_GUESTGATHERCOUNT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x667CD10)
#define PROTO_GUESTGATHERCOUNT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x667D410)
#define PROTO_GUESTGATHERCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x667D550)
#define PROTO_GUESTGATHERCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x667D200)
#define PROTO_GUESTGATHERCOUNT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x667D830)
#define PROTO_GUESTGATHERCOUNT_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x667D6F0)
#define PROTO_GUESTGATHERCOUNT_SET_GATHERTYPE_OFFSET UNITYSDK_OFFSET(0x667D8E0)
#define PROTO_GUESTGATHERCOUNT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x667D8B0)
#define PROTO_GUESTGATHERCOUNT_WRITETO_OFFSET UNITYSDK_OFFSET(0x667D870)
#define PROTO_GUESTGATHERCOUNT__CCTOR_OFFSET UNITYSDK_OFFSET(0x667D480)
#define PROTO_GUESTGATHERCOUNT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x667D460)
#define PROTO_GUESTGATHERCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0x667D000)

namespace Proto
{
	inline static constexpr unsigned int GuestGatherCount_TypeDefinitionIndex = 30931;

	class GuestGatherCount : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GuestGatherCount_TypeDefinitionIndex)->GetStaticField(0x13530, 2);
		}
		::Proto::GuestGatherType gatherType_; // 0x20
		::System::UInt32 count_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GuestGatherCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestGatherCount*))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GuestGatherCount*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestGatherCount*&))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::GuestGatherCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestGatherCount*))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GuestGatherType get_GatherType()
		{
			return ((::Proto::GuestGatherType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_GET_GATHERTYPE_OFFSET))(this);
		}

		::Proto::GuestGatherCount* Clone()
		{
			return ((::Proto::GuestGatherCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GuestGatherCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestGatherCount*))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::GuestGatherCount* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GuestGatherCount*))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_GET_COUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::GuestGatherCount* CreateInstance()
		{
			return ((::Proto::GuestGatherCount*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GuestGatherCount*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GuestGatherCount*&))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_GatherType(::Proto::GuestGatherType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestGatherType))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_SET_GATHERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTGATHERCOUNT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
