#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPJJKMGFHON.h"

namespace MoleMole { class Note; }

#define ABLCEPAAEJD_FNKGHNBEPJF_OFFSET UNITYSDK_OFFSET(0x1576E210)
#define ABLCEPAAEJD_ILMLDADLJCO_OFFSET UNITYSDK_OFFSET(0x1576E170)
#define ABLCEPAAEJD_KEBPNMKNBBN_OFFSET UNITYSDK_OFFSET(0x1576E150)
#define ABLCEPAAEJD_OGMOOEDOFEP_OFFSET UNITYSDK_OFFSET(0x1576E0D0)
#define ABLCEPAAEJD_PFKFAOBPOHB_OFFSET UNITYSDK_OFFSET(0x1576E140)
#define ABLCEPAAEJD_PIGDJMPMCLD_OFFSET UNITYSDK_OFFSET(0x1576E160)
#define ABLCEPAAEJD_PPEDGKEFBFK_OFFSET UNITYSDK_OFFSET(0x1576E130)
#define ABLCEPAAEJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1576E060)

inline static constexpr unsigned int ABLCEPAAEJD_TypeDefinitionIndex = 64464;

class ABLCEPAAEJD : public ::KPJJKMGFHON
{
public:
	::MoleMole::Note* _LJINMJFAMIN_k__BackingField; // 0x38
	::System::Double _JMJIDDAAJKP_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::Note* GIAJOOIGHFF, ::System::Double AFBHEPOBNKE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Note*, ::System::Double))((::PBYTE)hIl2Cpp + ABLCEPAAEJD__CTOR_OFFSET))(this, GIAJOOIGHFF, AFBHEPOBNKE);
	}

	::System::Double OGMOOEDOFEP()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ABLCEPAAEJD_OGMOOEDOFEP_OFFSET))(this);
	}

	::System::Void PPEDGKEFBFK(::MoleMole::Note* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Note*))((::PBYTE)hIl2Cpp + ABLCEPAAEJD_PPEDGKEFBFK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PFKFAOBPOHB(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + ABLCEPAAEJD_PFKFAOBPOHB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double KEBPNMKNBBN()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ABLCEPAAEJD_KEBPNMKNBBN_OFFSET))(this);
	}

	::MoleMole::Note* PIGDJMPMCLD()
	{
		return ((::MoleMole::Note*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABLCEPAAEJD_PIGDJMPMCLD_OFFSET))(this);
	}

	::System::Double ILMLDADLJCO()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ABLCEPAAEJD_ILMLDADLJCO_OFFSET))(this);
	}

	::System::Double FNKGHNBEPJF()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ABLCEPAAEJD_FNKGHNBEPJF_OFFSET))(this);
	}
};
