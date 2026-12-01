#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define INOOJOEOLCJ_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x41AE40)
#define INOOJOEOLCJ_JHPIKHGJHEL_OFFSET UNITYSDK_OFFSET(0x406040)
#define INOOJOEOLCJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x88E8F0)
#define INOOJOEOLCJ_OEMMMIEMAFF_OFFSET UNITYSDK_OFFSET(0x7A54E0)
#define INOOJOEOLCJ_OHEJGKAPICF_OFFSET UNITYSDK_OFFSET(0x4D36F0)
#define INOOJOEOLCJ_PAGLBMOGKKA_OFFSET UNITYSDK_OFFSET(0x88E810)

inline static constexpr unsigned int INOOJOEOLCJ_TypeDefinitionIndex = 78654;

struct alignas(4) INOOJOEOLCJ
{
	::System::Single AIBKKILAPBA; // 0x10
	::System::Byte _padding0[0x4];
	::System::Double _COICCBKMMHH_k__BackingField; // 0x18
	::System::Double _KGMHFNLKGPI_k__BackingField; // 0x20
	::System::Int32 EKOMKEKACHJ; // 0x28

	::System::Double IJKAMPFKDLJ()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + INOOJOEOLCJ_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Void OEMMMIEMAFF(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + INOOJOEOLCJ_OEMMMIEMAFF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OHEJGKAPICF(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + INOOJOEOLCJ_OHEJGKAPICF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double JHPIKHGJHEL()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + INOOJOEOLCJ_JHPIKHGJHEL_OFFSET))(this);
	}

	::System::Void PAGLBMOGKKA(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + INOOJOEOLCJ_PAGLBMOGKKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOOJOEOLCJ_OCBKAGJIFII_OFFSET))(this);
	}
};
