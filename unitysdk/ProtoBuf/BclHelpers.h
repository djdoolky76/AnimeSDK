#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/BclHelpers_NetObjectOptions.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DateTimeKind.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/TimeSpan.h"

namespace ProtoBuf { class ProtoReader; }
namespace ProtoBuf { class ProtoWriter; }
namespace System { class Type; }

#define PROTOBUF_BCLHELPERS_FROMDURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0x722ECE0)
#define PROTOBUF_BCLHELPERS_GETUNINITIALIZEDOBJECT_OFFSET UNITYSDK_OFFSET(0x722F010)
#define PROTOBUF_BCLHELPERS_READDATETIME_OFFSET UNITYSDK_OFFSET(0x722F410)
#define PROTOBUF_BCLHELPERS_READDECIMAL_OFFSET UNITYSDK_OFFSET(0x722EE40)
#define PROTOBUF_BCLHELPERS_READDURATION_OFFSET UNITYSDK_OFFSET(0x722F1D0)
#define PROTOBUF_BCLHELPERS_READGUID_OFFSET UNITYSDK_OFFSET(0x722EB00)
#define PROTOBUF_BCLHELPERS_READNETOBJECT_OFFSET UNITYSDK_OFFSET(0x722FBA0)
#define PROTOBUF_BCLHELPERS_READTIMESPANTICKS_OFFSET UNITYSDK_OFFSET(0x722F610)
#define PROTOBUF_BCLHELPERS_READTIMESPAN_OFFSET UNITYSDK_OFFSET(0x72302B0)
#define PROTOBUF_BCLHELPERS_READTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7230EF0)
#define PROTOBUF_BCLHELPERS_TODURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0x72301D0)
#define PROTOBUF_BCLHELPERS_WRITEDATETIMEIMPL_OFFSET UNITYSDK_OFFSET(0x722E3D0)
#define PROTOBUF_BCLHELPERS_WRITEDATETIMEWITHKIND_OFFSET UNITYSDK_OFFSET(0x722F100)
#define PROTOBUF_BCLHELPERS_WRITEDATETIME_OFFSET UNITYSDK_OFFSET(0x72303B0)
#define PROTOBUF_BCLHELPERS_WRITEDECIMAL_OFFSET UNITYSDK_OFFSET(0x7230480)
#define PROTOBUF_BCLHELPERS_WRITEDURATION_OFFSET UNITYSDK_OFFSET(0x7230D30)
#define PROTOBUF_BCLHELPERS_WRITEGUID_OFFSET UNITYSDK_OFFSET(0x722F9F0)
#define PROTOBUF_BCLHELPERS_WRITENETOBJECT_OFFSET UNITYSDK_OFFSET(0x7230700)
#define PROTOBUF_BCLHELPERS_WRITESECONDSNANOS_OFFSET UNITYSDK_OFFSET(0x722E250)
#define PROTOBUF_BCLHELPERS_WRITETIMESPANIMPL_OFFSET UNITYSDK_OFFSET(0x722E620)
#define PROTOBUF_BCLHELPERS_WRITETIMESPAN_OFFSET UNITYSDK_OFFSET(0x722F340)
#define PROTOBUF_BCLHELPERS_WRITETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7230B20)
#define PROTOBUF_BCLHELPERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x722E070)

namespace ProtoBuf
{
	inline static constexpr unsigned int BclHelpers_TypeDefinitionIndex = 36629;

	class BclHelpers : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::DateTime>** StaticGet_EpochOrigin()
		{
			return (::Il2CppArray<::System::DateTime>**)Il2CppClass::FromTypeDefinitionIndex(BclHelpers_TypeDefinitionIndex)->GetStaticField(0x1D4C0, 2);
		}
		static ::System::DateTime* StaticGet_TimestampEpoch()
		{
			return (::System::DateTime*)Il2CppClass::FromTypeDefinitionIndex(BclHelpers_TypeDefinitionIndex)->GetStaticField(0x9730, 1);
		}
		// static const ::System::Int32 FieldTimeSpanValue = 0x1; // 0x0
		// static const ::System::Int32 FieldTimeSpanScale = 0x2; // 0x0
		// static const ::System::Int32 FieldTimeSpanKind = 0x3; // 0x0
		// static const ::System::Int32 FieldDecimalLow = 0x1; // 0x0
		// static const ::System::Int32 FieldDecimalHigh = 0x2; // 0x0
		// static const ::System::Int32 FieldDecimalSignScale = 0x3; // 0x0
		// static const ::System::Int32 FieldGuidLow = 0x1; // 0x0
		// static const ::System::Int32 FieldGuidHigh = 0x2; // 0x0
		// static const ::System::Int32 FieldExistingObjectKey = 0x1; // 0x0
		// static const ::System::Int32 FieldNewObjectKey = 0x2; // 0x0
		// static const ::System::Int32 FieldExistingTypeKey = 0x3; // 0x0
		// static const ::System::Int32 FieldNewTypeKey = 0x4; // 0x0
		// static const ::System::Int32 FieldTypeName = 0x8; // 0x0
		// static const ::System::Int32 FieldObject = 0xA; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS__CCTOR_OFFSET))();
		}

		static ::System::Void WriteSecondsNanos(::System::Int64 B0907B37FF016B21, ::System::Int32 B20898FEE46E42D9, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::System::Int64, ::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITESECONDSNANOS_OFFSET))(B0907B37FF016B21, B20898FEE46E42D9, BBF0633549F8E249);
		}

		static ::System::Void WriteDateTimeImpl(::System::DateTime E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249, ::System::Boolean FC50F7A06331B38E)
		{
			return ((::System::Void(*)(::System::DateTime, ::ProtoBuf::ProtoWriter*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITEDATETIMEIMPL_OFFSET))(E195662459BB85EA, BBF0633549F8E249, FC50F7A06331B38E);
		}

		static ::System::Guid ReadGuid(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Guid(*)(::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_READGUID_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::TimeSpan FromDurationSeconds(::System::Int64 B0907B37FF016B21, ::System::Int32 B20898FEE46E42D9)
		{
			return ((::System::TimeSpan(*)(::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_FROMDURATIONSECONDS_OFFSET))(B0907B37FF016B21, B20898FEE46E42D9);
		}

		static ::System::Decimal ReadDecimal(::ProtoBuf::ProtoReader* E7463CBF5EA2F720)
		{
			return ((::System::Decimal(*)(::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_READDECIMAL_OFFSET))(E7463CBF5EA2F720);
		}

		static ::System::Object* GetUninitializedObject(::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_GETUNINITIALIZEDOBJECT_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void WriteDateTimeWithKind(::System::DateTime E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::System::DateTime, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITEDATETIMEWITHKIND_OFFSET))(E195662459BB85EA, BBF0633549F8E249);
		}

		static ::System::TimeSpan ReadDuration(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::TimeSpan(*)(::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_READDURATION_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Void WriteTimeSpan(::System::TimeSpan EA0374298A0E69E2, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::System::TimeSpan, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITETIMESPAN_OFFSET))(EA0374298A0E69E2, BBF0633549F8E249);
		}

		static ::System::DateTime ReadDateTime(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::DateTime(*)(::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_READDATETIME_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Void WriteGuid(::System::Guid E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::System::Guid, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITEGUID_OFFSET))(E195662459BB85EA, BBF0633549F8E249);
		}

		static ::System::Void WriteTimeSpanImpl(::System::TimeSpan EA0374298A0E69E2, ::ProtoBuf::ProtoWriter* BBF0633549F8E249, ::System::DateTimeKind E5BF7136563FAB18)
		{
			return ((::System::Void(*)(::System::TimeSpan, ::ProtoBuf::ProtoWriter*, ::System::DateTimeKind))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITETIMESPANIMPL_OFFSET))(EA0374298A0E69E2, BBF0633549F8E249, E5BF7136563FAB18);
		}

		static ::System::Object* ReadNetObject(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB, ::System::Int32 A4976DFCF4542F84, ::System::Type* F001312809ED3B48, ::ProtoBuf::BclHelpers_NetObjectOptions ACC27FDF5E202582)
		{
			return ((::System::Object*(*)(::System::Object*, ::ProtoBuf::ProtoReader*, ::System::Int32, ::System::Type*, ::ProtoBuf::BclHelpers_NetObjectOptions))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_READNETOBJECT_OFFSET))(E195662459BB85EA, FF234AD3F764F6AB, A4976DFCF4542F84, F001312809ED3B48, ACC27FDF5E202582);
		}

		static ::System::Int64 ToDurationSeconds(::System::TimeSpan E195662459BB85EA, ::System::Int32& B20898FEE46E42D9)
		{
			return ((::System::Int64(*)(::System::TimeSpan, ::System::Int32&))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_TODURATIONSECONDS_OFFSET))(E195662459BB85EA, B20898FEE46E42D9);
		}

		static ::System::Int64 ReadTimeSpanTicks(::ProtoBuf::ProtoReader* FF234AD3F764F6AB, ::System::DateTimeKind& E5BF7136563FAB18)
		{
			return ((::System::Int64(*)(::ProtoBuf::ProtoReader*, ::System::DateTimeKind&))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_READTIMESPANTICKS_OFFSET))(FF234AD3F764F6AB, E5BF7136563FAB18);
		}

		static ::System::TimeSpan ReadTimeSpan(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::TimeSpan(*)(::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_READTIMESPAN_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Void WriteDateTime(::System::DateTime E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::System::DateTime, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITEDATETIME_OFFSET))(E195662459BB85EA, BBF0633549F8E249);
		}

		static ::System::Void WriteDecimal(::System::Decimal E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Decimal, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITEDECIMAL_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::System::Void WriteNetObject(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249, ::System::Int32 A4976DFCF4542F84, ::ProtoBuf::BclHelpers_NetObjectOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::System::Object*, ::ProtoBuf::ProtoWriter*, ::System::Int32, ::ProtoBuf::BclHelpers_NetObjectOptions))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITENETOBJECT_OFFSET))(E195662459BB85EA, BBF0633549F8E249, A4976DFCF4542F84, ACC27FDF5E202582);
		}

		static ::System::Void WriteTimestamp(::System::DateTime E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::System::DateTime, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITETIMESTAMP_OFFSET))(E195662459BB85EA, BBF0633549F8E249);
		}

		static ::System::Void WriteDuration(::System::TimeSpan E195662459BB85EA, ::ProtoBuf::ProtoWriter* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::System::TimeSpan, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_WRITEDURATION_OFFSET))(E195662459BB85EA, BBF0633549F8E249);
		}

		static ::System::DateTime ReadTimestamp(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::DateTime(*)(::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_BCLHELPERS_READTIMESTAMP_OFFSET))(FF234AD3F764F6AB);
		}
	};
}
