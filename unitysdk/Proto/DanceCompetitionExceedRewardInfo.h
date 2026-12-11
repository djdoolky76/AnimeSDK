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

#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7133260)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7133270)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7133550)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7133040)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7132D20)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71334A0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7132E60)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7133750)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x71336C0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7132E80)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71338E0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7133370)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7132E40)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71330D0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7132DD0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71336D0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7132E90)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7133870)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x71335E0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7132E70)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71338B0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7133230)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x71335F0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71331E0)
#define PROTO_DANCECOMPETITIONEXCEEDREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7132E20)

namespace Proto
{
	inline static constexpr unsigned int DanceCompetitionExceedRewardInfo_TypeDefinitionIndex = 36009;

	class DanceCompetitionExceedRewardInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionExceedRewardInfo_TypeDefinitionIndex)->GetStaticField(0x19658, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::UInt32 itemCount_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DanceCompetitionExceedRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionExceedRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DanceCompetitionExceedRewardInfo* CreateInstance()
		{
			return ((::Proto::DanceCompetitionExceedRewardInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::DanceCompetitionExceedRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionExceedRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::DanceCompetitionExceedRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DanceCompetitionExceedRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_GET_ITEMID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DanceCompetitionExceedRewardInfo* Clone()
		{
			return ((::Proto::DanceCompetitionExceedRewardInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::DanceCompetitionExceedRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionExceedRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DanceCompetitionExceedRewardInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionExceedRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::DanceCompetitionExceedRewardInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DanceCompetitionExceedRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONEXCEEDREWARDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
