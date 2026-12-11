#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/TimeSpanFormat_FormatLiterals.h"
#include "unitysdk/System/Globalization/TimeSpanParse_TTT.h"
#include "unitysdk/System/Globalization/TimeSpanParse_TimeSpanToken.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Globalization/TimeSpanParse_TimeSpanResult.h"

namespace System { class String; }
namespace System::Globalization { class DateTimeFormatInfo; }

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDNUM_OFFSET UNITYSDK_OFFSET(0x14378630)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDSEP_OFFSET UNITYSDK_OFFSET(0x14378570)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLAPPCOMPATMATCH_OFFSET UNITYSDK_OFFSET(0x143766D0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMMATCH_OFFSET UNITYSDK_OFFSET(0x14377C10)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMSMATCH_OFFSET UNITYSDK_OFFSET(0x14376190)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDMATCH_OFFSET UNITYSDK_OFFSET(0x143775D0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMMATCH_OFFSET UNITYSDK_OFFSET(0x143755C0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSFMATCH_OFFSET UNITYSDK_OFFSET(0x14375C50)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSMATCH_OFFSET UNITYSDK_OFFSET(0x143777E0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLMATCH_OFFSET UNITYSDK_OFFSET(0x14376CE0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVEINVARIANT_OFFSET UNITYSDK_OFFSET(0x14378500)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVELOCALIZED_OFFSET UNITYSDK_OFFSET(0x14375970)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVEINVARIANT_OFFSET UNITYSDK_OFFSET(0x14378490)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVELOCALIZED_OFFSET UNITYSDK_OFFSET(0x143758E0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_INIT_OFFSET UNITYSDK_OFFSET(0x14377340)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PARTIALAPPCOMPATMATCH_OFFSET UNITYSDK_OFFSET(0x14378040)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PROCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x143722A0)

namespace System::Globalization
{
	inline static constexpr unsigned int TimeSpanParse_TimeSpanRawInfo_TypeDefinitionIndex = 43183;

	struct alignas(8) TimeSpanParse_TimeSpanRawInfo
	{
		::System::Globalization::TimeSpanParse_TTT _lastSeenTTT; // 0x10
		::System::Int32 _tokenCount; // 0x14
		::System::Int32 _sepCount; // 0x18
		::System::Int32 _numCount; // 0x1C
		::System::Globalization::TimeSpanFormat_FormatLiterals _posLoc; // 0x20
		::System::Globalization::TimeSpanFormat_FormatLiterals _negLoc; // 0x48
		::System::Boolean _posLocInit; // 0x70
		::System::Boolean _negLocInit; // 0x71
		::System::Byte _padding0[0x6];
		::System::String* _fullPosPattern; // 0x78
		::System::String* _fullNegPattern; // 0x80
		::System::Globalization::TimeSpanParse_TimeSpanToken _numbers0; // 0x88
		::System::Globalization::TimeSpanParse_TimeSpanToken _numbers1; // 0xA8
		::System::Globalization::TimeSpanParse_TimeSpanToken _numbers2; // 0xC8
		::System::Globalization::TimeSpanParse_TimeSpanToken _numbers3; // 0xE8
		::System::Globalization::TimeSpanParse_TimeSpanToken _numbers4; // 0x108
		::System::ReadOnlySpan_1<::System::Char> _literals0; // 0x128
		::System::Byte _padding1[0x8];
		::System::ReadOnlySpan_1<::System::Char> _literals1; // 0x138
		::System::Byte _padding2[0x8];
		::System::ReadOnlySpan_1<::System::Char> _literals2; // 0x148
		::System::Byte _padding3[0x8];
		::System::ReadOnlySpan_1<::System::Char> _literals3; // 0x158
		::System::Byte _padding4[0x8];
		::System::ReadOnlySpan_1<::System::Char> _literals4; // 0x168
		::System::Byte _padding5[0x8];
		::System::ReadOnlySpan_1<::System::Char> _literals5; // 0x178

		::System::Globalization::TimeSpanFormat_FormatLiterals get_PositiveInvariant()
		{
			return ((::System::Globalization::TimeSpanFormat_FormatLiterals(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVEINVARIANT_OFFSET))(this);
		}

		::System::Globalization::TimeSpanFormat_FormatLiterals get_NegativeInvariant()
		{
			return ((::System::Globalization::TimeSpanFormat_FormatLiterals(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVEINVARIANT_OFFSET))(this);
		}

		::System::Globalization::TimeSpanFormat_FormatLiterals get_PositiveLocalized()
		{
			return ((::System::Globalization::TimeSpanFormat_FormatLiterals(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_POSITIVELOCALIZED_OFFSET))(this);
		}

		::System::Globalization::TimeSpanFormat_FormatLiterals get_NegativeLocalized()
		{
			return ((::System::Globalization::TimeSpanFormat_FormatLiterals(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_GET_NEGATIVELOCALIZED_OFFSET))(this);
		}

		::System::Boolean FullAppCompatMatch(::System::Globalization::TimeSpanFormat_FormatLiterals F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanFormat_FormatLiterals))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLAPPCOMPATMATCH_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Boolean PartialAppCompatMatch(::System::Globalization::TimeSpanFormat_FormatLiterals F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanFormat_FormatLiterals))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PARTIALAPPCOMPATMATCH_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Boolean FullMatch(::System::Globalization::TimeSpanFormat_FormatLiterals F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanFormat_FormatLiterals))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLMATCH_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Boolean FullDMatch(::System::Globalization::TimeSpanFormat_FormatLiterals F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanFormat_FormatLiterals))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDMATCH_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Boolean FullHMMatch(::System::Globalization::TimeSpanFormat_FormatLiterals F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanFormat_FormatLiterals))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMMATCH_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Boolean FullDHMMatch(::System::Globalization::TimeSpanFormat_FormatLiterals F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanFormat_FormatLiterals))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMMATCH_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Boolean FullHMSMatch(::System::Globalization::TimeSpanFormat_FormatLiterals F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanFormat_FormatLiterals))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSMATCH_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Boolean FullDHMSMatch(::System::Globalization::TimeSpanFormat_FormatLiterals F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanFormat_FormatLiterals))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLDHMSMATCH_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Boolean FullHMSFMatch(::System::Globalization::TimeSpanFormat_FormatLiterals F6142D0129E5F19C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanFormat_FormatLiterals))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_FULLHMSFMATCH_OFFSET))(this, F6142D0129E5F19C);
		}

		::System::Void Init(::System::Globalization::DateTimeFormatInfo* E6CA5581C2B663C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::DateTimeFormatInfo*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_INIT_OFFSET))(this, E6CA5581C2B663C1);
		}

		::System::Boolean ProcessToken(::System::Globalization::TimeSpanParse_TimeSpanToken& AB2C21825C94DBC8, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanParse_TimeSpanToken&, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_PROCESSTOKEN_OFFSET))(this, AB2C21825C94DBC8, EA4F97DD668BF1E6);
		}

		::System::Boolean AddSep(::System::ReadOnlySpan_1<::System::Char> FC63E1896748C528, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDSEP_OFFSET))(this, FC63E1896748C528, EA4F97DD668BF1E6);
		}

		::System::Boolean AddNum(::System::Globalization::TimeSpanParse_TimeSpanToken E17A35E91D899C60, ::System::Globalization::TimeSpanParse_TimeSpanResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Globalization::TimeSpanParse_TimeSpanToken, ::System::Globalization::TimeSpanParse_TimeSpanResult&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANRAWINFO_ADDNUM_OFFSET))(this, E17A35E91D899C60, EA4F97DD668BF1E6);
		}
	};
}
