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
namespace Proto { class CodexTotalScoreLastShownData; }
namespace System { class String; }

#define PROTO_CODEXTOTALSCOREDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x667A130)
#define PROTO_CODEXTOTALSCOREDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x667A400)
#define PROTO_CODEXTOTALSCOREDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x667A140)
#define PROTO_CODEXTOTALSCOREDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x666A110)
#define PROTO_CODEXTOTALSCOREDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x666A2D0)
#define PROTO_CODEXTOTALSCOREDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x667A2C0)
#define PROTO_CODEXTOTALSCOREDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x667A030)
#define PROTO_CODEXTOTALSCOREDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6679C40)
#define PROTO_CODEXTOTALSCOREDATA_GET_LASTSHOWNDATA_OFFSET UNITYSDK_OFFSET(0x6679B60)
#define PROTO_CODEXTOTALSCOREDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x667A040)
#define PROTO_CODEXTOTALSCOREDATA_GET_REWARDEDLEVELIDLIST_OFFSET UNITYSDK_OFFSET(0x6679C30)
#define PROTO_CODEXTOTALSCOREDATA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0x667A380)
#define PROTO_CODEXTOTALSCOREDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x666AC90)
#define PROTO_CODEXTOTALSCOREDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6679870)
#define PROTO_CODEXTOTALSCOREDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66799A0)
#define PROTO_CODEXTOTALSCOREDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x667A070)
#define PROTO_CODEXTOTALSCOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6679D60)
#define PROTO_CODEXTOTALSCOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6679E80)
#define PROTO_CODEXTOTALSCOREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x667A3D0)
#define PROTO_CODEXTOTALSCOREDATA_SET_LASTSHOWNDATA_OFFSET UNITYSDK_OFFSET(0x667A390)
#define PROTO_CODEXTOTALSCOREDATA_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0x667A0B0)
#define PROTO_CODEXTOTALSCOREDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x667A3A0)
#define PROTO_CODEXTOTALSCOREDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x667A350)
#define PROTO_CODEXTOTALSCOREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6679B70)
#define PROTO_CODEXTOTALSCOREDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6679A70)
#define PROTO_CODEXTOTALSCOREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x667A0C0)

namespace Proto
{
	inline static constexpr unsigned int CodexTotalScoreData_TypeDefinitionIndex = 30921;

	class CodexTotalScoreData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rewardedLevelIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CodexTotalScoreData_TypeDefinitionIndex)->GetStaticField(0x163F0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTotalScoreData_TypeDefinitionIndex)->GetStaticField(0x163F8, 2);
		}
		::Proto::CodexTotalScoreLastShownData* lastShownData_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rewardedLevelIdList_; // 0x28
		::System::UInt32 totalScore_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexTotalScoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CodexTotalScoreData* Clone()
		{
			return ((::Proto::CodexTotalScoreData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_CLONE_OFFSET))(this);
		}

		::Proto::CodexTotalScoreLastShownData* get_LastShownData()
		{
			return ((::Proto::CodexTotalScoreLastShownData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_GET_LASTSHOWNDATA_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RewardedLevelIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_GET_REWARDEDLEVELIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CodexTotalScoreData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTotalScoreData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTotalScoreData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTotalScoreData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TotalScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_SET_TOTALSCORE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CodexTotalScoreData* CreateInstance()
		{
			return ((::Proto::CodexTotalScoreData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::CodexTotalScoreData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::CodexTotalScoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTotalScoreData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TotalScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_GET_TOTALSCORE_OFFSET))(this);
		}

		::System::Void set_LastShownData(::Proto::CodexTotalScoreLastShownData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreLastShownData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_SET_LASTSHOWNDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCOREDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
