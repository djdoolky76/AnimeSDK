#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/System/ValueTuple_2.h"

#define EJAEHANNAKD_NCAKIMMFMFI_COMPARE_OFFSET UNITYSDK_OFFSET(0x8774A0)
#define EJAEHANNAKD_NCAKIMMFMFI_GET_MAXPITCH_OFFSET UNITYSDK_OFFSET(0x877500)
#define EJAEHANNAKD_NCAKIMMFMFI_GET_MINPITCH_OFFSET UNITYSDK_OFFSET(0x8774F0)
#define EJAEHANNAKD_NCAKIMMFMFI__CTOR_OFFSET UNITYSDK_OFFSET(0x877460)

inline static constexpr unsigned int EJAEHANNAKD_NCAKIMMFMFI_TypeDefinitionIndex = 40707;

struct alignas(4) EJAEHANNAKD_NCAKIMMFMFI
{
	::UnityEngine::Quaternion LECEELPPDJA; // 0x10

	::System::Void _ctor(::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + EJAEHANNAKD_NCAKIMMFMFI__CTOR_OFFSET))(this, GPFCLIJHAMB);
	}

	::UnityEngine::Quaternion Compare(::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion> GOGJODBCPHH, ::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion> LFNGCGMMHGK)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion>, ::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + EJAEHANNAKD_NCAKIMMFMFI_COMPARE_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}

	::System::Double get_MinPitch()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_NCAKIMMFMFI_GET_MINPITCH_OFFSET))(this);
	}

	::System::Double get_MaxPitch()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_NCAKIMMFMFI_GET_MAXPITCH_OFFSET))(this);
	}
};
