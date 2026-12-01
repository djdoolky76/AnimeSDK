#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/System/Nullable_1.h"

class KNNCJLEMCJA;
template <typename T> class OFFOKECEPFF_1;

#define PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD_DLACMJOCPOH_OFFSET UNITYSDK_OFFSET(0x1D0E59E0)
#define PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD_MODGKJDOOIC_OFFSET UNITYSDK_OFFSET(0x1D0E59F0)
#define PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1D0E5960)
#define PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0E5950)

inline static constexpr unsigned int PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD_TypeDefinitionIndex = 63425;

class PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>* _DJGAMLEKMOE_k__BackingField; // 0x88

	::System::Void _ctor(::KNNCJLEMCJA* PEDFNMJGOMB)
	{
		return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*))((::PBYTE)hIl2Cpp + PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD__CTOR_OFFSET))(this, PEDFNMJGOMB);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void DLACMJOCPOH(::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>*))((::PBYTE)hIl2Cpp + PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD_DLACMJOCPOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>* MODGKJDOOIC()
	{
		return ((::OFFOKECEPFF_1<::System::Nullable_1<::System::Boolean>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKNDGHLAFF_PGMPMACPFNE_APFHGBPAOOD_MODGKJDOOIC_OFFSET))(this);
	}
};
