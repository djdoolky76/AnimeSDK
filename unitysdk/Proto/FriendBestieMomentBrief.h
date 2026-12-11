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

#define PROTO_FRIENDBESTIEMOMENTBRIEF_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x705EA90)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x705E960)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_CLEAR_OFFSET UNITYSDK_OFFSET(0x705ED40)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_CLONE_OFFSET UNITYSDK_OFFSET(0x705EAA0)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705EF10)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x705EC90)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x705EDE0)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705EDF0)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_GET_LOGUID_OFFSET UNITYSDK_OFFSET(0x705EDD0)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_GET_MOMENTID_OFFSET UNITYSDK_OFFSET(0x705F2B0)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x705F260)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x705F130)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x705F030)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_ONCLONE_OFFSET UNITYSDK_OFFSET(0x705EB30)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705EFC0)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x705F4A0)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x705F2C0)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705F520)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_SET_LOGUID_OFFSET UNITYSDK_OFFSET(0x705F050)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_SET_MOMENTID_OFFSET UNITYSDK_OFFSET(0x705F2A0)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x705F470)
#define PROTO_FRIENDBESTIEMOMENTBRIEF_WRITETO_OFFSET UNITYSDK_OFFSET(0x705EA60)
#define PROTO_FRIENDBESTIEMOMENTBRIEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x705F060)
#define PROTO_FRIENDBESTIEMOMENTBRIEF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x705F010)
#define PROTO_FRIENDBESTIEMOMENTBRIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x705EC40)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentBrief_TypeDefinitionIndex = 35566;

	class FriendBestieMomentBrief : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMomentBrief_TypeDefinitionIndex)->GetStaticField(0x1C3A8, 2);
		}
		::System::UInt32 logUid_; // 0x20
		::System::UInt32 momentId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FriendBestieMomentBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentBrief*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendBestieMomentBrief* Clone()
		{
			return ((::Proto::FriendBestieMomentBrief*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendBestieMomentBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentBrief*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_LogUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_GET_LOGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FriendBestieMomentBrief* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendBestieMomentBrief*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FriendBestieMomentBrief* CreateInstance()
		{
			return ((::Proto::FriendBestieMomentBrief*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FriendBestieMomentBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentBrief*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LogUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_SET_LOGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FriendBestieMomentBrief*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentBrief*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_GET_PARSER_OFFSET))();
		}

		::System::Void set_MomentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_SET_MOMENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MomentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_GET_MOMENTID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendBestieMomentBrief*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendBestieMomentBrief*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTBRIEF_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
