#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BNNNOACBBMH_ACNODNGPDJK_OFFSET UNITYSDK_OFFSET(0x1847D0C0)
#define BNNNOACBBMH_CHADPCIDHIF_OFFSET UNITYSDK_OFFSET(0x1847D0D0)
#define BNNNOACBBMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1847D0B0)

inline static constexpr unsigned int BNNNOACBBMH_TypeDefinitionIndex = 48491;

class BNNNOACBBMH : public ::System::Object
{
public:
	::System::UInt64 _FKLADOCMPBL_k__BackingField; // 0x10

	::System::Void _ctor(::System::UInt64 AAEMEFBLJJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BNNNOACBBMH__CTOR_OFFSET))(this, AAEMEFBLJJB);
	}

	::System::UInt64 ACNODNGPDJK()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNNOACBBMH_ACNODNGPDJK_OFFSET))(this);
	}

	::System::Void CHADPCIDHIF(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BNNNOACBBMH_CHADPCIDHIF_OFFSET))(this, HNKPIJBBEMN);
	}
};
