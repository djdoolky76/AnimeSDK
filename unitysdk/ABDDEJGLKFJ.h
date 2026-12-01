#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/System/Object.h"

class IDOJODJJBEC;

#define ABDDEJGLKFJ_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x19919600)
#define ABDDEJGLKFJ_BOCKODEBCCG_OFFSET UNITYSDK_OFFSET(0x19919CD0)
#define ABDDEJGLKFJ_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x19919B10)
#define ABDDEJGLKFJ_FPNGJGDDMBC_OFFSET UNITYSDK_OFFSET(0x19919BB0)
#define ABDDEJGLKFJ_IICLKMHOBFP_OFFSET UNITYSDK_OFFSET(0x19919CC0)
#define ABDDEJGLKFJ_JGFDKBIDCEN_OFFSET UNITYSDK_OFFSET(0x199192C0)
#define ABDDEJGLKFJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x19919440)
#define ABDDEJGLKFJ_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19919830)
#define ABDDEJGLKFJ_NBONNFLGFKJ_OFFSET UNITYSDK_OFFSET(0x19919B70)
#define ABDDEJGLKFJ_NJHLMPCLBCB_OFFSET UNITYSDK_OFFSET(0x199192E0)
#define ABDDEJGLKFJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19919650)
#define ABDDEJGLKFJ_PDPMONPIJAG_OFFSET UNITYSDK_OFFSET(0x19919B90)
#define ABDDEJGLKFJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x19919C70)
#define ABDDEJGLKFJ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x199195D0)
#define ABDDEJGLKFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19919300)

inline static constexpr unsigned int ABDDEJGLKFJ_TypeDefinitionIndex = 51562;

class ABDDEJGLKFJ : public ::System::Object
{
public:
	static ::IDOJODJJBEC** StaticGet_COOOCEIEAOL()
	{
		return (::IDOJODJJBEC**)Il2CppClass::FromTypeDefinitionIndex(ABDDEJGLKFJ_TypeDefinitionIndex)->GetStaticField(0x55580);
	}
	::IDOJODJJBEC* BLFKOLCFMDC; // 0x10
	::MoleMole::UICameraAtom _EKBIDEOFIDD_k__BackingField; // 0x18
	::System::Single EIKCLKEGNCP; // 0x38
	::MoleMole::UICameraAtom _COEAHNPMAAF_k__BackingField; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::MoleMole::UICameraAtom DPMCPOFBHOL, ::IDOJODJJBEC* GNJPAPLHIKF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::IDOJODJJBEC*))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ__CTOR_1_OFFSET))(this, DPMCPOFBHOL, GNJPAPLHIKF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABDDEJGLKFJ__CCTOR_OFFSET))();
	}

	::MoleMole::UICameraAtom JGFDKBIDCEN()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_JGFDKBIDCEN_OFFSET))(this);
	}

	::MoleMole::UICameraAtom NJHLMPCLBCB()
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_NJHLMPCLBCB_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_BEFORERECYCLE_OFFSET))(this);
	}

	::System::Boolean LNGEAACMLEP(::System::Single JIFKLPMPILA, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, HCBPNBALCGF);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::UICameraAtom DPMCPOFBHOL, ::IDOJODJJBEC* GNJPAPLHIKF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::IDOJODJJBEC*))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_KBMCCJFGBFI_OFFSET))(this, DPMCPOFBHOL, GNJPAPLHIKF);
	}

	::System::Void IICLKMHOBFP(::MoleMole::UICameraAtom HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_IICLKMHOBFP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NBONNFLGFKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_NBONNFLGFKJ_OFFSET))(this);
	}

	::System::Void FPNGJGDDMBC(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_FPNGJGDDMBC_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean PDPMONPIJAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_PDPMONPIJAG_OFFSET))(this);
	}

	::System::Void BOCKODEBCCG(::MoleMole::UICameraAtom HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_BOCKODEBCCG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_DIGJNPILPGD_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDDEJGLKFJ_OCBKAGJIFII_OFFSET))(this);
	}
};
