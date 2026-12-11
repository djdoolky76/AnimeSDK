#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AppraisalPhase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_APPRAISALRUNNINGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71288C0)
#define PROTO_APPRAISALRUNNINGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7129190)
#define PROTO_APPRAISALRUNNINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x71293F0)
#define PROTO_APPRAISALRUNNINGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7128D20)
#define PROTO_APPRAISALRUNNINGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7129080)
#define PROTO_APPRAISALRUNNINGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71292E0)
#define PROTO_APPRAISALRUNNINGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7129760)
#define PROTO_APPRAISALRUNNINGINFO_GET_CURRENTPHASEPLAYERUID_OFFSET UNITYSDK_OFFSET(0x7128B10)
#define PROTO_APPRAISALRUNNINGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7128C00)
#define PROTO_APPRAISALRUNNINGINFO_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x71288B0)
#define PROTO_APPRAISALRUNNINGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7129770)
#define PROTO_APPRAISALRUNNINGINFO_GET_PHASEENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7128ED0)
#define PROTO_APPRAISALRUNNINGINFO_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x71288A0)
#define PROTO_APPRAISALRUNNINGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7128990)
#define PROTO_APPRAISALRUNNINGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71288D0)
#define PROTO_APPRAISALRUNNINGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7128DB0)
#define PROTO_APPRAISALRUNNINGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7128AC0)
#define PROTO_APPRAISALRUNNINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7128EE0)
#define PROTO_APPRAISALRUNNINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71294D0)
#define PROTO_APPRAISALRUNNINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7129720)
#define PROTO_APPRAISALRUNNINGINFO_SET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x7128940)
#define PROTO_APPRAISALRUNNINGINFO_SET_PHASEENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7128B20)
#define PROTO_APPRAISALRUNNINGINFO_SET_PHASE_OFFSET UNITYSDK_OFFSET(0x7129890)
#define PROTO_APPRAISALRUNNINGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7128B60)
#define PROTO_APPRAISALRUNNINGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7128B30)
#define PROTO_APPRAISALRUNNINGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x71297B0)
#define PROTO_APPRAISALRUNNINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7128E20)
#define PROTO_APPRAISALRUNNINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7128B90)

namespace Proto
{
	inline static constexpr unsigned int AppraisalRunningInfo_TypeDefinitionIndex = 35988;

	class AppraisalRunningInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_currentPhasePlayerUid_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AppraisalRunningInfo_TypeDefinitionIndex)->GetStaticField(0x1C918, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppraisalRunningInfo_TypeDefinitionIndex)->GetStaticField(0x1C920, 2);
		}
		::System::String* keyword_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* currentPhasePlayerUid_; // 0x28
		::Proto::AppraisalPhase phase_; // 0x30
		::System::Byte _padding0[0x4];
		::System::Int64 phaseEndTimestamp_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AppraisalRunningInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalRunningInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AppraisalPhase get_Phase()
		{
			return ((::Proto::AppraisalPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_GET_PHASE_OFFSET))(this);
		}

		::System::String* get_Keyword()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_GET_KEYWORD_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::AppraisalRunningInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalRunningInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AppraisalRunningInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppraisalRunningInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CurrentPhasePlayerUid()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_GET_CURRENTPHASEPLAYERUID_OFFSET))(this);
		}

		::System::Void set_PhaseEndTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_SET_PHASEENDTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::AppraisalRunningInfo* Clone()
		{
			return ((::Proto::AppraisalRunningInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_CLONE_OFFSET))(this);
		}

		::System::Int64 get_PhaseEndTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_GET_PHASEENDTIMESTAMP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AppraisalRunningInfo* CreateInstance()
		{
			return ((::Proto::AppraisalRunningInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AppraisalRunningInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalRunningInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Keyword(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_SET_KEYWORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::AppraisalRunningInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalRunningInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AppraisalRunningInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppraisalRunningInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_Phase(::Proto::AppraisalPhase E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalPhase))((::PBYTE)hIl2Cpp + PROTO_APPRAISALRUNNINGINFO_SET_PHASE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
