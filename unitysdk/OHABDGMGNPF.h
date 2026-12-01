#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HECDJHIPNNJ.h"

class BKBCOEIPFKE;

#define OHABDGMGNPF_AJCPOJBIMIN_OFFSET UNITYSDK_OFFSET(0x15036CD0)
#define OHABDGMGNPF_FNKGHNBEPJF_OFFSET UNITYSDK_OFFSET(0x15036C00)
#define OHABDGMGNPF_GFPJGDDFHOO_OFFSET UNITYSDK_OFFSET(0x15036CB0)
#define OHABDGMGNPF_ILMLDADLJCO_OFFSET UNITYSDK_OFFSET(0x15036C10)
#define OHABDGMGNPF_MODEOLJAJPB_OFFSET UNITYSDK_OFFSET(0x15036CC0)
#define OHABDGMGNPF_OGMOOEDOFEP_OFFSET UNITYSDK_OFFSET(0x15036BA0)
#define OHABDGMGNPF__CTOR_OFFSET UNITYSDK_OFFSET(0x15036B60)

inline static constexpr unsigned int OHABDGMGNPF_TypeDefinitionIndex = 92080;

class OHABDGMGNPF : public ::HECDJHIPNNJ
{
public:
	::BKBCOEIPFKE* _IFGOLPFLHAI_k__BackingField; // 0x38
	::System::Double _JAIFOAACMPH_k__BackingField; // 0x40

	::System::Void _ctor(::BKBCOEIPFKE* JBKDLKNLKID, ::System::Double HPILIAKKAAI, ::System::Double PBHIBPLEDBO)
	{
		return ((::System::Void(*)(::PVOID, ::BKBCOEIPFKE*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + OHABDGMGNPF__CTOR_OFFSET))(this, JBKDLKNLKID, HPILIAKKAAI, PBHIBPLEDBO);
	}

	::System::Double OGMOOEDOFEP()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + OHABDGMGNPF_OGMOOEDOFEP_OFFSET))(this);
	}

	::System::Double FNKGHNBEPJF()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + OHABDGMGNPF_FNKGHNBEPJF_OFFSET))(this);
	}

	::System::Double ILMLDADLJCO()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + OHABDGMGNPF_ILMLDADLJCO_OFFSET))(this);
	}

	::BKBCOEIPFKE* GFPJGDDFHOO()
	{
		return ((::BKBCOEIPFKE*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHABDGMGNPF_GFPJGDDFHOO_OFFSET))(this);
	}

	::System::Void MODEOLJAJPB(::BKBCOEIPFKE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BKBCOEIPFKE*))((::PBYTE)hIl2Cpp + OHABDGMGNPF_MODEOLJAJPB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AJCPOJBIMIN(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + OHABDGMGNPF_AJCPOJBIMIN_OFFSET))(this, HNKPIJBBEMN);
	}
};
