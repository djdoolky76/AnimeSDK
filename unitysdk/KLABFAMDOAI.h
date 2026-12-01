#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class DKNOFDIJOIN;
class NIKBLNEMPII;
class OCEFPLOLOFP;
template <typename T> class PGMHFOFPNIN_1;

#define KLABFAMDOAI_AFBLKDCNLBM_OFFSET UNITYSDK_OFFSET(0x15B73EC0)
#define KLABFAMDOAI_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x15B73C90)
#define KLABFAMDOAI_CLJENBONIJE_OFFSET UNITYSDK_OFFSET(0x15B73EF0)
#define KLABFAMDOAI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15B73B40)
#define KLABFAMDOAI_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x15B73D30)
#define KLABFAMDOAI_FGIMLGNMIMA_OFFSET UNITYSDK_OFFSET(0x15B73ED0)
#define KLABFAMDOAI_HHFNKCHFEDN_OFFSET UNITYSDK_OFFSET(0x15B73C50)
#define KLABFAMDOAI_NPJMDBDGBHC_OFFSET UNITYSDK_OFFSET(0x15B73EE0)
#define KLABFAMDOAI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B73590)

inline static constexpr unsigned int KLABFAMDOAI_TypeDefinitionIndex = 75882;

class KLABFAMDOAI : public ::System::Object
{
public:
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x10
	::PGMHFOFPNIN_1<::DKNOFDIJOIN*>* _PBBJMOCODKP_k__BackingField; // 0x18
	::Foundation::ViewObject::GroupMemberIdentifier _EFICBNPDODF_k__BackingField; // 0x20

	::System::Void _ctor(::OCEFPLOLOFP* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::OCEFPLOLOFP*))((::PBYTE)hIl2Cpp + KLABFAMDOAI__CTOR_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLABFAMDOAI_DISPOSE_OFFSET))(this);
	}

	::System::UInt64 HHFNKCHFEDN()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + KLABFAMDOAI_HHFNKCHFEDN_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN(::OCEFPLOLOFP* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::PVOID, ::OCEFPLOLOFP*))((::PBYTE)hIl2Cpp + KLABFAMDOAI_AFLDMKGDCAN_OFFSET))(this, BABNIKIAOHL);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + KLABFAMDOAI_DMPPFLBDGIJ_OFFSET))(this);
	}

	::System::Void AFBLKDCNLBM(::Foundation::ViewObject::GroupMemberIdentifier HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + KLABFAMDOAI_AFBLKDCNLBM_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::ViewObject::GroupMemberIdentifier FGIMLGNMIMA()
	{
		return ((::Foundation::ViewObject::GroupMemberIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + KLABFAMDOAI_FGIMLGNMIMA_OFFSET))(this);
	}

	::PGMHFOFPNIN_1<::DKNOFDIJOIN*>* NPJMDBDGBHC()
	{
		return ((::PGMHFOFPNIN_1<::DKNOFDIJOIN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLABFAMDOAI_NPJMDBDGBHC_OFFSET))(this);
	}

	::System::Void CLJENBONIJE(::PGMHFOFPNIN_1<::DKNOFDIJOIN*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PGMHFOFPNIN_1<::DKNOFDIJOIN*>*))((::PBYTE)hIl2Cpp + KLABFAMDOAI_CLJENBONIJE_OFFSET))(this, HNKPIJBBEMN);
	}
};
