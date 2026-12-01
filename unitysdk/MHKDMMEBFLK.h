#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MECCKCBABLG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MHKDMMEBFLK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7769B0)
#define MHKDMMEBFLK_EBOIIHBPNJE_OFFSET UNITYSDK_OFFSET(0x1E7766F0)
#define MHKDMMEBFLK_GCMKOCMADGA_OFFSET UNITYSDK_OFFSET(0x1E7762F0)
#define MHKDMMEBFLK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E776590)
#define MHKDMMEBFLK_JDMJJOLOPED_OFFSET UNITYSDK_OFFSET(0x1E776450)
#define MHKDMMEBFLK_KHCMCMLCIJE_OFFSET UNITYSDK_OFFSET(0x1E776850)
#define MHKDMMEBFLK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7766E0)
#define MHKDMMEBFLK_OHINMANJEAB_OFFSET UNITYSDK_OFFSET(0x1E7765A0)
#define MHKDMMEBFLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7762E0)

inline static constexpr unsigned int MHKDMMEBFLK_TypeDefinitionIndex = 14016;

class MHKDMMEBFLK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::MECCKCBABLG PCKGGOHFLAO; // 0x18
	::System::Int32 CBFDDBBNEIA; // 0x28
	::System::Int32 NCEEILFLOII; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Single MHALKLDDDGI; // 0x34
	::System::Single LGLKAHFPGIM; // 0x38
	::System::Single OFELNFPANGA; // 0x3C

	::System::Void _ctor(::MECCKCBABLG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MECCKCBABLG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MHKDMMEBFLK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single GCMKOCMADGA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKDMMEBFLK_GCMKOCMADGA_OFFSET))(this);
	}

	::System::Int32 JDMJJOLOPED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKDMMEBFLK_JDMJJOLOPED_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHKDMMEBFLK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OHINMANJEAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKDMMEBFLK_OHINMANJEAB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKDMMEBFLK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Single EBOIIHBPNJE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKDMMEBFLK_EBOIIHBPNJE_OFFSET))(this);
	}

	::System::Single KHCMCMLCIJE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKDMMEBFLK_KHCMCMLCIJE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKDMMEBFLK_DJOBENINBLG_OFFSET))(this);
	}
};
