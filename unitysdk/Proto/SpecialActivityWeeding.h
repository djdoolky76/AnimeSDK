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

#define PROTO_SPECIALACTIVITYWEEDING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DBE280)
#define PROTO_SPECIALACTIVITYWEEDING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DBE680)
#define PROTO_SPECIALACTIVITYWEEDING_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DBE490)
#define PROTO_SPECIALACTIVITYWEEDING_CLONE_OFFSET UNITYSDK_OFFSET(0x7DBE7A0)
#define PROTO_SPECIALACTIVITYWEEDING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DBE170)
#define PROTO_SPECIALACTIVITYWEEDING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DBE3E0)
#define PROTO_SPECIALACTIVITYWEEDING_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DBE520)
#define PROTO_SPECIALACTIVITYWEEDING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DBE560)
#define PROTO_SPECIALACTIVITYWEEDING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DBE3B0)
#define PROTO_SPECIALACTIVITYWEEDING_GET_REMOVEGRASSCOUNT_OFFSET UNITYSDK_OFFSET(0x7DBECF0)
#define PROTO_SPECIALACTIVITYWEEDING_GET_TOTALREMOVEDGRASSCOUNT_OFFSET UNITYSDK_OFFSET(0x7DBE780)
#define PROTO_SPECIALACTIVITYWEEDING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DBEA10)
#define PROTO_SPECIALACTIVITYWEEDING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DBE2C0)
#define PROTO_SPECIALACTIVITYWEEDING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DBE880)
#define PROTO_SPECIALACTIVITYWEEDING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DBE1E0)
#define PROTO_SPECIALACTIVITYWEEDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DBE330)
#define PROTO_SPECIALACTIVITYWEEDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DBEB40)
#define PROTO_SPECIALACTIVITYWEEDING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DBE530)
#define PROTO_SPECIALACTIVITYWEEDING_SET_REMOVEGRASSCOUNT_OFFSET UNITYSDK_OFFSET(0x7DBE790)
#define PROTO_SPECIALACTIVITYWEEDING_SET_TOTALREMOVEDGRASSCOUNT_OFFSET UNITYSDK_OFFSET(0x7DBE240)
#define PROTO_SPECIALACTIVITYWEEDING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DBE290)
#define PROTO_SPECIALACTIVITYWEEDING_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DBE250)
#define PROTO_SPECIALACTIVITYWEEDING__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DBE970)
#define PROTO_SPECIALACTIVITYWEEDING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DBE220)
#define PROTO_SPECIALACTIVITYWEEDING__CTOR_OFFSET UNITYSDK_OFFSET(0x7DBE2E0)

namespace Proto
{
	inline static constexpr unsigned int SpecialActivityWeeding_TypeDefinitionIndex = 39267;

	class SpecialActivityWeeding : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpecialActivityWeeding_TypeDefinitionIndex)->GetStaticField(0x14100, 2);
		}
		::System::UInt32 removeGrassCount_; // 0x20
		::System::UInt32 totalRemovedGrassCount_; // 0x24

		::System::Void _ctor(::Proto::SpecialActivityWeeding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityWeeding*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING__CTOR_1_OFFSET))(this);
		}

		static ::Proto::SpecialActivityWeeding* CreateInstance()
		{
			return ((::Proto::SpecialActivityWeeding*(*)())((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_TotalRemovedGrassCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_SET_TOTALREMOVEDGRASSCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SpecialActivityWeeding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityWeeding*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SpecialActivityWeeding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityWeeding*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SpecialActivityWeeding* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SpecialActivityWeeding*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_TotalRemovedGrassCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_GET_TOTALREMOVEDGRASSCOUNT_OFFSET))(this);
		}

		::System::Void set_RemoveGrassCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_SET_REMOVEGRASSCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SpecialActivityWeeding* Clone()
		{
			return ((::Proto::SpecialActivityWeeding*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SpecialActivityWeeding*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SpecialActivityWeeding*&))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_RemoveGrassCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_GET_REMOVEGRASSCOUNT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SpecialActivityWeeding*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityWeeding*&))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYWEEDING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
