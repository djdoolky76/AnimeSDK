#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJACGENHMPJ.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NKFLBNJBEON_CNFHEIBGKGL_OFFSET UNITYSDK_OFFSET(0x117D36B0)
#define NKFLBNJBEON_EMBAJPHHMGK_OFFSET UNITYSDK_OFFSET(0x117D38B0)
#define NKFLBNJBEON_ILAHKDEAAFE_OFFSET UNITYSDK_OFFSET(0x117D39E0)
#define NKFLBNJBEON_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x117D3940)
#define NKFLBNJBEON_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x117D3630)
#define NKFLBNJBEON__CTOR_OFFSET UNITYSDK_OFFSET(0x117D3830)

inline static constexpr unsigned int NKFLBNJBEON_TypeDefinitionIndex = 70646;

class NKFLBNJBEON : public ::GJACGENHMPJ
{
public:
	::System::Collections::Generic::List_1<::GJACGENHMPJ*>* BHCKBPLMJOB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFLBNJBEON__CTOR_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFLBNJBEON_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void EMBAJPHHMGK(::GJACGENHMPJ* KJNMNKKIGOK)
	{
		return ((::System::Void(*)(::PVOID, ::GJACGENHMPJ*))((::PBYTE)hIl2Cpp + NKFLBNJBEON_EMBAJPHHMGK_OFFSET))(this, KJNMNKKIGOK);
	}

	::System::Void CNFHEIBGKGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFLBNJBEON_CNFHEIBGKGL_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKFLBNJBEON_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void ILAHKDEAAFE(::GJACGENHMPJ* KJNMNKKIGOK)
	{
		return ((::System::Void(*)(::PVOID, ::GJACGENHMPJ*))((::PBYTE)hIl2Cpp + NKFLBNJBEON_ILAHKDEAAFE_OFFSET))(this, KJNMNKKIGOK);
	}
};
