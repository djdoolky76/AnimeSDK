#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/TimeSpanParse_TTT.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_ISINVALIDFRACTION_OFFSET UNITYSDK_OFFSET(0x14376BE0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14375A00)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14378460)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN__CTOR_OFFSET UNITYSDK_OFFSET(0x14378440)

namespace System::Globalization
{
	inline static constexpr unsigned int TimeSpanParse_TimeSpanToken_TypeDefinitionIndex = 43181;

	struct alignas(8) TimeSpanParse_TimeSpanToken
	{
		::System::Globalization::TimeSpanParse_TTT _ttt; // 0x10
		::System::Int32 _num; // 0x14
		::System::Int32 _zeroes; // 0x18
		::System::Byte _padding0[0x4];
		::System::ReadOnlySpan_1<::System::Char> _sep; // 0x20

		::System::Void _ctor(::System::Globalization::TimeSpanParse_TTT F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::TimeSpanParse_TTT))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void _ctor_1(::System::Int32 AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN__CTOR_1_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Void _ctor_2(::System::Globalization::TimeSpanParse_TTT F001312809ED3B48, ::System::Int32 AE15C5AA9A92795E, ::System::Int32 F3D5505B4AF36AF9, ::System::ReadOnlySpan_1<::System::Char> E4ED45A279B62AB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::TimeSpanParse_TTT, ::System::Int32, ::System::Int32, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN__CTOR_2_OFFSET))(this, F001312809ED3B48, AE15C5AA9A92795E, F3D5505B4AF36AF9, E4ED45A279B62AB2);
		}

		::System::Boolean IsInvalidFraction()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_ISINVALIDFRACTION_OFFSET))(this);
		}
	};
}
