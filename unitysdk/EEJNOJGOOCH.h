#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKMJEKKCEHM.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/BCDEEMJLHAN.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EEJNOJGOOCH_DDMHNJKJHEK_OFFSET UNITYSDK_OFFSET(0x16DDD620)
#define EEJNOJGOOCH_HNJPHLLMACO_OFFSET UNITYSDK_OFFSET(0x16DDD250)
#define EEJNOJGOOCH__CTOR_OFFSET UNITYSDK_OFFSET(0x16DDD240)

inline static constexpr unsigned int EEJNOJGOOCH_TypeDefinitionIndex = 14760;

class EEJNOJGOOCH : public ::CKMJEKKCEHM
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* EOFLJGEAFCJ; // 0x78

	::System::Void _ctor(::BCDEEMJLHAN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BCDEEMJLHAN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEJNOJGOOCH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* HNJPHLLMACO()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJNOJGOOCH_HNJPHLLMACO_OFFSET))(this);
	}

	::System::Int32 DDMHNJKJHEK(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Char> GMDFPPPNGLF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Char>))((::PBYTE)hIl2Cpp + EEJNOJGOOCH_DDMHNJKJHEK_OFFSET))(this, GMDFPPPNGLF);
	}
};
