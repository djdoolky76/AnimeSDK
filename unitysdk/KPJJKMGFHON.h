#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMAFICNELGC.h"

class JBFPFOCONFF;

#define KPJJKMGFHON_ADMJGFNIKAP_OFFSET UNITYSDK_OFFSET(0x15B8A930)
#define KPJJKMGFHON_APFIJALICOK_OFFSET UNITYSDK_OFFSET(0x15B8A3E0)
#define KPJJKMGFHON_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x15B8A6F0)
#define KPJJKMGFHON_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x15B8A880)
#define KPJJKMGFHON_ILPGKLNGKAO_OFFSET UNITYSDK_OFFSET(0x15B8A3F0)
#define KPJJKMGFHON_KFEDDDEPEFF_OFFSET UNITYSDK_OFFSET(0x15B8A580)
#define KPJJKMGFHON_MBFGJJFHAAP_OFFSET UNITYSDK_OFFSET(0x15B8A870)
#define KPJJKMGFHON_MPENMDHJDMH_OFFSET UNITYSDK_OFFSET(0x15B8A920)
#define KPJJKMGFHON_OGMOOEDOFEP_OFFSET UNITYSDK_OFFSET(0x15B8A690)
#define KPJJKMGFHON_PKEBPCDIAGL_OFFSET UNITYSDK_OFFSET(0x15B8A910)
#define KPJJKMGFHON__CTOR_OFFSET UNITYSDK_OFFSET(0x15B8A400)

inline static constexpr unsigned int KPJJKMGFHON_TypeDefinitionIndex = 67738;

class KPJJKMGFHON : public ::BMAFICNELGC
{
public:
	::JBFPFOCONFF* _PJBCCJHIKAA_k__BackingField; // 0x28
	::System::Boolean _MKPDLKEIOFE_k__BackingField; // 0x30
	::System::Byte _padding0[0x3];
	::System::UInt32 _HBNNENJFMDP_k__BackingField; // 0x34

	::System::Void _ctor(::System::Double HPILIAKKAAI, ::System::Double PBHIBPLEDBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + KPJJKMGFHON__CTOR_OFFSET))(this, HPILIAKKAAI, PBHIBPLEDBO);
	}

	::System::Boolean APFIJALICOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJJKMGFHON_APFIJALICOK_OFFSET))(this);
	}

	::System::Void ILPGKLNGKAO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KPJJKMGFHON_ILPGKLNGKAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double OGMOOEDOFEP()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJJKMGFHON_OGMOOEDOFEP_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJJKMGFHON_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void MBFGJJFHAAP(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KPJJKMGFHON_MBFGJJFHAAP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJJKMGFHON_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::UInt32 PKEBPCDIAGL()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJJKMGFHON_PKEBPCDIAGL_OFFSET))(this);
	}

	::System::Void KFEDDDEPEFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJJKMGFHON_KFEDDDEPEFF_OFFSET))(this);
	}

	::System::Void MPENMDHJDMH(::JBFPFOCONFF* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JBFPFOCONFF*))((::PBYTE)hIl2Cpp + KPJJKMGFHON_MPENMDHJDMH_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBFPFOCONFF* ADMJGFNIKAP()
	{
		return ((::JBFPFOCONFF*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJJKMGFHON_ADMJGFNIKAP_OFFSET))(this);
	}
};
