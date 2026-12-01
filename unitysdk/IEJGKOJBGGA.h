#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define IEJGKOJBGGA_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x11BAA8D0)
#define IEJGKOJBGGA_CFBHAODAJAF_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define IEJGKOJBGGA_CGDEDCHEFII_OFFSET UNITYSDK_OFFSET(0x6AE3F0)
#define IEJGKOJBGGA_DIAFFAMNIDN_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IEJGKOJBGGA_GKMMBODFPCG_OFFSET UNITYSDK_OFFSET(0x38C830)
#define IEJGKOJBGGA_IKBFBOGKFEM_OFFSET UNITYSDK_OFFSET(0x3F62E0)
#define IEJGKOJBGGA_KDDAAMKEIBJ_OFFSET UNITYSDK_OFFSET(0x409D70)
#define IEJGKOJBGGA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F88D0)
#define IEJGKOJBGGA__CTOR_OFFSET UNITYSDK_OFFSET(0x6F8890)

inline static constexpr unsigned int IEJGKOJBGGA_TypeDefinitionIndex = 68419;

struct alignas(8) IEJGKOJBGGA
{
	::System::Int32 _IJEPAKPEEKH_k__BackingField; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* _FHFOBDCMPFE_k__BackingField; // 0x18
	::System::Boolean _EFPFPMKKLJH_k__BackingField; // 0x20

	::System::Void _ctor(::System::Int32 FCOMNHHILGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEJGKOJBGGA__CTOR_OFFSET))(this, FCOMNHHILGD);
	}

	::System::Void _ctor_1(::System::Int32 FCOMNHHILGD, ::System::Boolean FNBEHFBPDOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IEJGKOJBGGA__CTOR_1_OFFSET))(this, FCOMNHHILGD, FNBEHFBPDOA);
	}

	/*
	static ::IEJGKOJBGGA BGMKLALLGEO(::System::Int32 FCOMNHHILGD)
	{
		return ((::IEJGKOJBGGA(*)(::System::Int32))((::PBYTE)hIl2Cpp + IEJGKOJBGGA_BGMKLALLGEO_OFFSET))(FCOMNHHILGD);
	}
	*/

	::System::Void GKMMBODFPCG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEJGKOJBGGA_GKMMBODFPCG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IKBFBOGKFEM(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IEJGKOJBGGA_IKBFBOGKFEM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KDDAAMKEIBJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEJGKOJBGGA_KDDAAMKEIBJ_OFFSET))(this);
	}

	::System::Int32 CFBHAODAJAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEJGKOJBGGA_CFBHAODAJAF_OFFSET))(this);
	}

	::System::String* DIAFFAMNIDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEJGKOJBGGA_DIAFFAMNIDN_OFFSET))(this);
	}

	::System::Void CGDEDCHEFII(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IEJGKOJBGGA_CGDEDCHEFII_OFFSET))(this, HNKPIJBBEMN);
	}
};
