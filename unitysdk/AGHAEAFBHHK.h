#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFJLEOKLOOC;
template <typename T> class NIFNOFMJBHA_1;

#define AGHAEAFBHHK_BFJMCHCGNOC_OFFSET UNITYSDK_OFFSET(0x14B19BC0)
#define AGHAEAFBHHK_DLPJKGKCHCO_OFFSET UNITYSDK_OFFSET(0x14B19BD0)
#define AGHAEAFBHHK_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x14B19A20)
#define AGHAEAFBHHK_OMFPONAHCHI_1_OFFSET UNITYSDK_OFFSET(0x14B19AD0)
#define AGHAEAFBHHK_OMFPONAHCHI_OFFSET UNITYSDK_OFFSET(0x14B19A30)
#define AGHAEAFBHHK_OPDPAHHFFNM_OFFSET UNITYSDK_OFFSET(0x14B197A0)
#define AGHAEAFBHHK__CTOR_OFFSET UNITYSDK_OFFSET(0x14B19670)

inline static constexpr unsigned int AGHAEAFBHHK_TypeDefinitionIndex = 55163;

class AGHAEAFBHHK : public ::System::Object
{
public:
	::NIFNOFMJBHA_1<::System::Int32>* JAHMAMMCCAJ; // 0x10
	::NIFNOFMJBHA_1<::System::Int32>* MMLFALCNCLP; // 0x18
	::System::UInt32 _KHHGFOMINLJ_k__BackingField; // 0x20

	::System::Void _ctor(::System::UInt32 MGAGAFKCDDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AGHAEAFBHHK__CTOR_OFFSET))(this, MGAGAFKCDDP);
	}

	::System::Void OPDPAHHFFNM(::AFJLEOKLOOC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AFJLEOKLOOC*))((::PBYTE)hIl2Cpp + AGHAEAFBHHK_OPDPAHHFFNM_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::UInt32 OBDANPDOOFP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHAEAFBHHK_OBDANPDOOFP_OFFSET))(this);
	}

	::System::Void OMFPONAHCHI(::AFJLEOKLOOC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AFJLEOKLOOC*))((::PBYTE)hIl2Cpp + AGHAEAFBHHK_OMFPONAHCHI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void OMFPONAHCHI_1(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGHAEAFBHHK_OMFPONAHCHI_1_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Void BFJMCHCGNOC(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AGHAEAFBHHK_BFJMCHCGNOC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DLPJKGKCHCO(::System::Int32& KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + AGHAEAFBHHK_DLPJKGKCHCO_OFFSET))(this, KIIBMJHNODP);
	}
};
