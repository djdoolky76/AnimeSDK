#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFOKMHPHNNA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KFPKHPKCLDG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x182561D0)
#define KFPKHPKCLDG_GHEAICEILBK_OFFSET UNITYSDK_OFFSET(0x18256070)
#define KFPKHPKCLDG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x182561C0)
#define KFPKHPKCLDG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x182561B0)
#define KFPKHPKCLDG__CTOR_OFFSET UNITYSDK_OFFSET(0x18256060)

inline static constexpr unsigned int KFPKHPKCLDG_TypeDefinitionIndex = 13947;

class KFPKHPKCLDG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::BFOKMHPHNNA PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 PCDLHCLCNEL; // 0x2C

	::System::Void _ctor(::BFOKMHPHNNA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BFOKMHPHNNA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KFPKHPKCLDG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GHEAICEILBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPKHPKCLDG_GHEAICEILBK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPKHPKCLDG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFPKHPKCLDG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPKHPKCLDG_DJOBENINBLG_OFFSET))(this);
	}
};
