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
namespace Proto { class CodexData; }
namespace System { class String; }

#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA7930)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FA85E0)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FA7F40)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6FA8450)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA8090)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FA7A80)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA8790)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_GET_CHANGEDCODEXORIGINLIST_OFFSET UNITYSDK_OFFSET(0x6FA8070)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA77D0)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FA87A0)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0x6FA8080)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FA86E0)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA7E10)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FA7A30)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA81A0)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA8290)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA84A0)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA7DE0)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0x6FA78F0)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FA8760)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FA7900)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FA7940)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FA8340)
#define PROTO_CODEXTOTALSCORELASTSHOWNDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6FA81E0)

namespace Proto
{
	inline static constexpr unsigned int CodexTotalScoreLastShownData_TypeDefinitionIndex = 35150;

	class CodexTotalScoreLastShownData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexData*>** StaticGet__repeated_changedCodexOriginList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexTotalScoreLastShownData_TypeDefinitionIndex)->GetStaticField(0x1B5A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTotalScoreLastShownData_TypeDefinitionIndex)->GetStaticField(0x1B5A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexData*>* changedCodexOriginList_; // 0x20
		::System::UInt32 totalScore_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexTotalScoreLastShownData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreLastShownData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TotalScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_SET_TOTALSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CodexTotalScoreLastShownData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreLastShownData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexData*>* get_ChangedCodexOriginList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_GET_CHANGEDCODEXORIGINLIST_OFFSET))(this);
		}

		::System::UInt32 get_TotalScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_GET_TOTALSCORE_OFFSET))(this);
		}

		static ::Proto::CodexTotalScoreLastShownData* CreateInstance()
		{
			return ((::Proto::CodexTotalScoreLastShownData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexTotalScoreLastShownData* Clone()
		{
			return ((::Proto::CodexTotalScoreLastShownData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTotalScoreLastShownData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTotalScoreLastShownData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::CodexTotalScoreLastShownData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreLastShownData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTotalScoreLastShownData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreLastShownData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CodexTotalScoreLastShownData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTotalScoreLastShownData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORELASTSHOWNDATA_GET_PARSER_OFFSET))();
		}
	};
}
