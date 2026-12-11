#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/TimeSpanParse_TimeSpanStandardStyles.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Globalization/TimeSpanParse_TimeSpanRawInfo.h"
#include "unitysdk/System/Globalization/TimeSpanParse_TimeSpanResult.h"
#include "unitysdk/System/Globalization/TimeSpanParse_TimeSpanToken.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class IFormatProvider; }

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSE_OFFSET UNITYSDK_OFFSET(0x14371E80)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_POW10_OFFSET UNITYSDK_OFFSET(0x14376C80)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINALSTATE_OFFSET UNITYSDK_OFFSET(0x14372150)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_DHMSF_OFFSET UNITYSDK_OFFSET(0x14375170)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_D_OFFSET UNITYSDK_OFFSET(0x143724C0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HMS_F_D_OFFSET UNITYSDK_OFFSET(0x14373FC0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_OFFSET UNITYSDK_OFFSET(0x14372940)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_S_D_OFFSET UNITYSDK_OFFSET(0x14372DC0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSETIMESPAN_OFFSET UNITYSDK_OFFSET(0x14371ED0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYTIMETOTICKS_OFFSET UNITYSDK_OFFSET(0x14375A20)

namespace System::Globalization
{
	inline static constexpr unsigned int TimeSpanParse_TypeDefinitionIndex = 43185;

	class TimeSpanParse : public ::System::Object
	{
	public:
		static ::System::TimeSpan Parse(::System::ReadOnlySpan_1<::System::Char> ED98CF975E7FF3B0, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::TimeSpan(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PARSE_OFFSET))(ED98CF975E7FF3B0, B3F8F3EB8FDB9791);
		}

		static ::System::Boolean ProcessTerminalState(::System::Globalization::TimeSpanParse_TimeSpanRawInfo& E65F6A9A75329EE3, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles BF5A4BA0841CCB5A, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Globalization::TimeSpanParse_TimeSpanRawInfo&, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINALSTATE_OFFSET))(E65F6A9A75329EE3, BF5A4BA0841CCB5A, EA4F97DD668BF1E6);
		}

		static ::System::Boolean ProcessTerminal_HM(::System::Globalization::TimeSpanParse_TimeSpanRawInfo& E65F6A9A75329EE3, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles BF5A4BA0841CCB5A, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Globalization::TimeSpanParse_TimeSpanRawInfo&, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_OFFSET))(E65F6A9A75329EE3, BF5A4BA0841CCB5A, EA4F97DD668BF1E6);
		}

		static ::System::Boolean ProcessTerminal_HMS_F_D(::System::Globalization::TimeSpanParse_TimeSpanRawInfo& E65F6A9A75329EE3, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles BF5A4BA0841CCB5A, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Globalization::TimeSpanParse_TimeSpanRawInfo&, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HMS_F_D_OFFSET))(E65F6A9A75329EE3, BF5A4BA0841CCB5A, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryTimeToTicks(::System::Boolean BD32931EC825A27D, ::System::Globalization::TimeSpanParse_TimeSpanToken F4F77F863A39DE09, ::System::Globalization::TimeSpanParse_TimeSpanToken B9AFF97B4ADA3C8D, ::System::Globalization::TimeSpanParse_TimeSpanToken F751FDA979205C52, ::System::Globalization::TimeSpanParse_TimeSpanToken B0907B37FF016B21, ::System::Globalization::TimeSpanParse_TimeSpanToken EA0B8654C5B4B1E9, ::System::Int64& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::System::Globalization::TimeSpanParse_TimeSpanToken, ::System::Globalization::TimeSpanParse_TimeSpanToken, ::System::Globalization::TimeSpanParse_TimeSpanToken, ::System::Globalization::TimeSpanParse_TimeSpanToken, ::System::Globalization::TimeSpanParse_TimeSpanToken, ::System::Int64&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYTIMETOTICKS_OFFSET))(BD32931EC825A27D, F4F77F863A39DE09, B9AFF97B4ADA3C8D, F751FDA979205C52, B0907B37FF016B21, EA0B8654C5B4B1E9, EA4F97DD668BF1E6);
		}

		static ::System::Boolean ProcessTerminal_DHMSF(::System::Globalization::TimeSpanParse_TimeSpanRawInfo& E65F6A9A75329EE3, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles BF5A4BA0841CCB5A, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Globalization::TimeSpanParse_TimeSpanRawInfo&, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_DHMSF_OFFSET))(E65F6A9A75329EE3, BF5A4BA0841CCB5A, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryParseTimeSpan(::System::ReadOnlySpan_1<::System::Char> ED98CF975E7FF3B0, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles BF5A4BA0841CCB5A, ::System::IFormatProvider* B3F8F3EB8FDB9791, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles, ::System::IFormatProvider*, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TRYPARSETIMESPAN_OFFSET))(ED98CF975E7FF3B0, BF5A4BA0841CCB5A, B3F8F3EB8FDB9791, EA4F97DD668BF1E6);
		}

		static ::System::Boolean ProcessTerminal_D(::System::Globalization::TimeSpanParse_TimeSpanRawInfo& E65F6A9A75329EE3, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles BF5A4BA0841CCB5A, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Globalization::TimeSpanParse_TimeSpanRawInfo&, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_D_OFFSET))(E65F6A9A75329EE3, BF5A4BA0841CCB5A, EA4F97DD668BF1E6);
		}

		static ::System::Boolean ProcessTerminal_HM_S_D(::System::Globalization::TimeSpanParse_TimeSpanRawInfo& E65F6A9A75329EE3, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles BF5A4BA0841CCB5A, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Globalization::TimeSpanParse_TimeSpanRawInfo&, ::System::Globalization::TimeSpanParse_TimeSpanStandardStyles, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_PROCESSTERMINAL_HM_S_D_OFFSET))(E65F6A9A75329EE3, BF5A4BA0841CCB5A, EA4F97DD668BF1E6);
		}

		static ::System::Int64 Pow10(::System::Int32 E1576F5C083D90EF)
		{
			return ((::System::Int64(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_POW10_OFFSET))(E1576F5C083D90EF);
		}
	};
}
