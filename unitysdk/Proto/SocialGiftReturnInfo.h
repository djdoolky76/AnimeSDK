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

#define PROTO_SOCIALGIFTRETURNINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CBD930)
#define PROTO_SOCIALGIFTRETURNINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CBD1D0)
#define PROTO_SOCIALGIFTRETURNINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CBD040)
#define PROTO_SOCIALGIFTRETURNINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7CBDA80)
#define PROTO_SOCIALGIFTRETURNINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CBD800)
#define PROTO_SOCIALGIFTRETURNINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CBCF80)
#define PROTO_SOCIALGIFTRETURNINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CBDCA0)
#define PROTO_SOCIALGIFTRETURNINFO_GET_DBINSERTID_OFFSET UNITYSDK_OFFSET(0x7CBDDF0)
#define PROTO_SOCIALGIFTRETURNINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CBD460)
#define PROTO_SOCIALGIFTRETURNINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CBD190)
#define PROTO_SOCIALGIFTRETURNINFO_GET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x7CBDD80)
#define PROTO_SOCIALGIFTRETURNINFO_GET_SOURCEUID_OFFSET UNITYSDK_OFFSET(0x7CBD410)
#define PROTO_SOCIALGIFTRETURNINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CBDD90)
#define PROTO_SOCIALGIFTRETURNINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CBDB70)
#define PROTO_SOCIALGIFTRETURNINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CBD960)
#define PROTO_SOCIALGIFTRETURNINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CBD8B0)
#define PROTO_SOCIALGIFTRETURNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CBD0E0)
#define PROTO_SOCIALGIFTRETURNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CBD580)
#define PROTO_SOCIALGIFTRETURNINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CBD420)
#define PROTO_SOCIALGIFTRETURNINFO_SET_DBINSERTID_OFFSET UNITYSDK_OFFSET(0x7CBD180)
#define PROTO_SOCIALGIFTRETURNINFO_SET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x7CBD940)
#define PROTO_SOCIALGIFTRETURNINFO_SET_SOURCEUID_OFFSET UNITYSDK_OFFSET(0x7CBD950)
#define PROTO_SOCIALGIFTRETURNINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CBDDC0)
#define PROTO_SOCIALGIFTRETURNINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CBD900)
#define PROTO_SOCIALGIFTRETURNINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CBDCB0)
#define PROTO_SOCIALGIFTRETURNINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CBDB20)
#define PROTO_SOCIALGIFTRETURNINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7CBD3F0)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftReturnInfo_TypeDefinitionIndex = 38624;

	class SocialGiftReturnInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftReturnInfo_TypeDefinitionIndex)->GetStaticField(0x1E4D0, 2);
		}
		::System::Int64 sendTime_; // 0x20
		::System::UInt32 sourceUid_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 dbInsertId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialGiftReturnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SocialGiftReturnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DbInsertId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_SET_DBINSERTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SourceUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_GET_SOURCEUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SocialGiftReturnInfo* CreateInstance()
		{
			return ((::Proto::SocialGiftReturnInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SendTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_SET_SENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SourceUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_SET_SOURCEUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SocialGiftReturnInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SocialGiftReturnInfo* Clone()
		{
			return ((::Proto::SocialGiftReturnInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGiftReturnInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGiftReturnInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SocialGiftReturnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGiftReturnInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_SendTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_GET_SENDTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SocialGiftReturnInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftReturnInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_DbInsertId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFO_GET_DBINSERTID_OFFSET))(this);
		}
	};
}
