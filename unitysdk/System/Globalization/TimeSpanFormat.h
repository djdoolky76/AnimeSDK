#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/TimeSpanFormat_FormatLiterals.h"
#include "unitysdk/System/Globalization/TimeSpanFormat_Pattern.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System::Globalization { class DateTimeFormatInfo; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_APPENDNONNEGATIVEINT32_OFFSET UNITYSDK_OFFSET(0x142C58A0)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATCUSTOMIZED_OFFSET UNITYSDK_OFFSET(0x142C4E80)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATSTANDARD_OFFSET UNITYSDK_OFFSET(0x142C46D0)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATTOBUILDER_OFFSET UNITYSDK_OFFSET(0x142C4440)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMAT_OFFSET UNITYSDK_OFFSET(0x142C5D10)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT_TRYFORMAT_OFFSET UNITYSDK_OFFSET(0x142C5950)
#define SYSTEM_GLOBALIZATION_TIMESPANFORMAT__CCTOR_OFFSET UNITYSDK_OFFSET(0x142C5B40)

namespace System::Globalization
{
	inline static constexpr unsigned int TimeSpanFormat_TypeDefinitionIndex = 42720;

	class TimeSpanFormat : public ::System::Object
	{
	public:
		static ::System::Globalization::TimeSpanFormat_FormatLiterals* StaticGet_PositiveInvariantFormatLiterals()
		{
			return (::System::Globalization::TimeSpanFormat_FormatLiterals*)Il2CppClass::FromTypeDefinitionIndex(TimeSpanFormat_TypeDefinitionIndex)->GetStaticField(0x2C878, 2);
		}
		static ::System::Globalization::TimeSpanFormat_FormatLiterals* StaticGet_NegativeInvariantFormatLiterals()
		{
			return (::System::Globalization::TimeSpanFormat_FormatLiterals*)Il2CppClass::FromTypeDefinitionIndex(TimeSpanFormat_TypeDefinitionIndex)->GetStaticField(0x2C8A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT__CCTOR_OFFSET))();
		}

		static ::System::Text::StringBuilder* FormatToBuilder(::System::TimeSpan E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::Text::StringBuilder*(*)(::System::TimeSpan, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATTOBUILDER_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		static ::System::Void AppendNonNegativeInt32(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 FE6160C56CD6FF71, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_APPENDNONNEGATIVEINT32_OFFSET))(F6B9AE4BB8478CD7, FE6160C56CD6FF71, BB005DE2F98DE661);
		}

		static ::System::Boolean TryFormat(::System::TimeSpan E195662459BB85EA, ::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::Boolean(*)(::System::TimeSpan, ::System::Span_1<::System::Char>, ::System::Int32&, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_TRYFORMAT_OFFSET))(E195662459BB85EA, A5EC181AC2EC5E6E, F381D268FE2AD5E6, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		static ::System::Text::StringBuilder* FormatCustomized(::System::TimeSpan E195662459BB85EA, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1, ::System::Text::StringBuilder* EA4F97DD668BF1E6)
		{
			return ((::System::Text::StringBuilder*(*)(::System::TimeSpan, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::DateTimeFormatInfo*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATCUSTOMIZED_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, E6CA5581C2B663C1, EA4F97DD668BF1E6);
		}

		static ::System::String* Format(::System::TimeSpan E195662459BB85EA, ::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::System::TimeSpan, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMAT_OFFSET))(E195662459BB85EA, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		static ::System::Text::StringBuilder* FormatStandard(::System::TimeSpan E195662459BB85EA, ::System::Boolean A2832673EBB76D17, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::Globalization::TimeSpanFormat_Pattern F6142D0129E5F19C)
		{
			return ((::System::Text::StringBuilder*(*)(::System::TimeSpan, ::System::Boolean, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::TimeSpanFormat_Pattern))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANFORMAT_FORMATSTANDARD_OFFSET))(E195662459BB85EA, A2832673EBB76D17, FE25F91B8C8E97FF, F6142D0129E5F19C);
		}
	};
}
