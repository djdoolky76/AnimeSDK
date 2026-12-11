#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AppraisalCompetitionPlayerInfo; }
namespace Proto { class AppraisalRunningInfo; }
namespace Proto { class AppraisalThemeInfo; }
namespace System { class String; }

#define PROTO_APPRAISALCOMPETITIONINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71AF7B0)
#define PROTO_APPRAISALCOMPETITIONINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71AF6A0)
#define PROTO_APPRAISALCOMPETITIONINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x71AFBA0)
#define PROTO_APPRAISALCOMPETITIONINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x71B0610)
#define PROTO_APPRAISALCOMPETITIONINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71AF3F0)
#define PROTO_APPRAISALCOMPETITIONINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71AFE90)
#define PROTO_APPRAISALCOMPETITIONINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B0600)
#define PROTO_APPRAISALCOMPETITIONINFO_GET_APPRAISALRUNNINGINFO_OFFSET UNITYSDK_OFFSET(0x71B05D0)
#define PROTO_APPRAISALCOMPETITIONINFO_GET_APPRAISALTHEMEINFO_OFFSET UNITYSDK_OFFSET(0x71B01B0)
#define PROTO_APPRAISALCOMPETITIONINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B01F0)
#define PROTO_APPRAISALCOMPETITIONINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71B0310)
#define PROTO_APPRAISALCOMPETITIONINFO_GET_PLAYERAPPRAISALINFOLIST_OFFSET UNITYSDK_OFFSET(0x71B05F0)
#define PROTO_APPRAISALCOMPETITIONINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71B06A0)
#define PROTO_APPRAISALCOMPETITIONINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71AF7C0)
#define PROTO_APPRAISALCOMPETITIONINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71AFE20)
#define PROTO_APPRAISALCOMPETITIONINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71AF580)
#define PROTO_APPRAISALCOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71AF290)
#define PROTO_APPRAISALCOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71AFA20)
#define PROTO_APPRAISALCOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B0850)
#define PROTO_APPRAISALCOMPETITIONINFO_SET_APPRAISALRUNNINGINFO_OFFSET UNITYSDK_OFFSET(0x71B05E0)
#define PROTO_APPRAISALCOMPETITIONINFO_SET_APPRAISALTHEMEINFO_OFFSET UNITYSDK_OFFSET(0x71AF280)
#define PROTO_APPRAISALCOMPETITIONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71B01C0)
#define PROTO_APPRAISALCOMPETITIONINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x71AF780)
#define PROTO_APPRAISALCOMPETITIONINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x71AF8F0)
#define PROTO_APPRAISALCOMPETITIONINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71AF5D0)
#define PROTO_APPRAISALCOMPETITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x71B0350)

namespace Proto
{
	inline static constexpr unsigned int AppraisalCompetitionInfo_TypeDefinitionIndex = 36340;

	class AppraisalCompetitionInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::AppraisalCompetitionPlayerInfo*>** StaticGet__repeated_playerAppraisalInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AppraisalCompetitionPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AppraisalCompetitionInfo_TypeDefinitionIndex)->GetStaticField(0x1CDE8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppraisalCompetitionInfo_TypeDefinitionIndex)->GetStaticField(0x1CDF0, 2);
		}
		::Proto::AppraisalThemeInfo* appraisalThemeInfo_; // 0x20
		::Proto::AppraisalRunningInfo* appraisalRunningInfo_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppraisalCompetitionPlayerInfo*>* playerAppraisalInfoList_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AppraisalCompetitionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_AppraisalThemeInfo(::Proto::AppraisalThemeInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalThemeInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_SET_APPRAISALTHEMEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AppraisalCompetitionInfo* CreateInstance()
		{
			return ((::Proto::AppraisalCompetitionInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::AppraisalCompetitionInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalCompetitionInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::AppraisalCompetitionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AppraisalThemeInfo* get_AppraisalThemeInfo()
		{
			return ((::Proto::AppraisalThemeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_GET_APPRAISALTHEMEINFO_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_GET_PARSER_OFFSET))();
		}

		::Proto::AppraisalRunningInfo* get_AppraisalRunningInfo()
		{
			return ((::Proto::AppraisalRunningInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_GET_APPRAISALRUNNINGINFO_OFFSET))(this);
		}

		::System::Void set_AppraisalRunningInfo(::Proto::AppraisalRunningInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalRunningInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_SET_APPRAISALRUNNINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppraisalCompetitionPlayerInfo*>* get_PlayerAppraisalInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AppraisalCompetitionPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_GET_PLAYERAPPRAISALINFOLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AppraisalCompetitionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppraisalCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AppraisalCompetitionInfo* Clone()
		{
			return ((::Proto::AppraisalCompetitionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AppraisalCompetitionInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppraisalCompetitionInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::AppraisalCompetitionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALCOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
