#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
template <typename T> class OFFOKECEPFF_1;

#define CAMHHKLGCNC_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x14035040)
#define CAMHHKLGCNC_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x14034E90)
#define CAMHHKLGCNC_FKFBKKFMNPL_OFFSET UNITYSDK_OFFSET(0x14034FA0)
#define CAMHHKLGCNC_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x140350D0)
#define CAMHHKLGCNC_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x14034F10)
#define CAMHHKLGCNC_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x14034FB0)
#define CAMHHKLGCNC_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14034E40)
#define CAMHHKLGCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14034F50)

inline static constexpr unsigned int CAMHHKLGCNC_TypeDefinitionIndex = 95820;

class CAMHHKLGCNC : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* _EFDAKBNAHFB_k__BackingField; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMHHKLGCNC__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + CAMHHKLGCNC_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMHHKLGCNC_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMHHKLGCNC_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void FKFBKKFMNPL(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CAMHHKLGCNC_FKFBKKFMNPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMHHKLGCNC_NPMKKNOLEGM_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMHHKLGCNC_ALPIPAKILLK_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Object*>* JBCIPGHCLLC()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMHHKLGCNC_JBCIPGHCLLC_OFFSET))(this);
	}
};
