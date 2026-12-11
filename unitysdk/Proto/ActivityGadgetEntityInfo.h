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

#define PROTO_ACTIVITYGADGETENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C8C220)
#define PROTO_ACTIVITYGADGETENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C8C530)
#define PROTO_ACTIVITYGADGETENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C8C700)
#define PROTO_ACTIVITYGADGETENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C8CEF0)
#define PROTO_ACTIVITYGADGETENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C8CB00)
#define PROTO_ACTIVITYGADGETENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C8C350)
#define PROTO_ACTIVITYGADGETENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C8C830)
#define PROTO_ACTIVITYGADGETENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C8C420)
#define PROTO_ACTIVITYGADGETENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C8C6C0)
#define PROTO_ACTIVITYGADGETENTITYINFO_GET_REFRESHID_OFFSET UNITYSDK_OFFSET(0x6C8C820)
#define PROTO_ACTIVITYGADGETENTITYINFO_GET_STATE_OFFSET UNITYSDK_OFFSET(0x6C8CF80)
#define PROTO_ACTIVITYGADGETENTITYINFO_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0x6C8C410)
#define PROTO_ACTIVITYGADGETENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C8CDC0)
#define PROTO_ACTIVITYGADGETENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C8C7B0)
#define PROTO_ACTIVITYGADGETENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C8C230)
#define PROTO_ACTIVITYGADGETENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C8CBB0)
#define PROTO_ACTIVITYGADGETENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C8CCD0)
#define PROTO_ACTIVITYGADGETENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C8C870)
#define PROTO_ACTIVITYGADGETENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C8C7E0)
#define PROTO_ACTIVITYGADGETENTITYINFO_SET_REFRESHID_OFFSET UNITYSDK_OFFSET(0x6C8CF90)
#define PROTO_ACTIVITYGADGETENTITYINFO_SET_STATE_OFFSET UNITYSDK_OFFSET(0x6C8C210)
#define PROTO_ACTIVITYGADGETENTITYINFO_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0x6C8C7A0)
#define PROTO_ACTIVITYGADGETENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C8C1E0)
#define PROTO_ACTIVITYGADGETENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C8C840)
#define PROTO_ACTIVITYGADGETENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C8CC00)
#define PROTO_ACTIVITYGADGETENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C8CD70)
#define PROTO_ACTIVITYGADGETENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C8CAE0)

namespace Proto
{
	inline static constexpr unsigned int ActivityGadgetEntityInfo_TypeDefinitionIndex = 34066;

	class ActivityGadgetEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityGadgetEntityInfo_TypeDefinitionIndex)->GetStaticField(0x19538, 2);
		}
		::System::UInt32 uniqueId_; // 0x20
		::System::UInt32 state_; // 0x24
		::System::UInt32 refreshId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityGadgetEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_State(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ActivityGadgetEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_UniqueId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_GET_UNIQUEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityGadgetEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_UniqueId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_SET_UNIQUEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ActivityGadgetEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityGadgetEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_RefreshId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_GET_REFRESHID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityGadgetEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityGadgetEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActivityGadgetEntityInfo* CreateInstance()
		{
			return ((::Proto::ActivityGadgetEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ActivityGadgetEntityInfo* Clone()
		{
			return ((::Proto::ActivityGadgetEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_State()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_GET_STATE_OFFSET))(this);
		}

		::System::Void set_RefreshId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_SET_REFRESHID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityGadgetEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityGadgetEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYGADGETENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
