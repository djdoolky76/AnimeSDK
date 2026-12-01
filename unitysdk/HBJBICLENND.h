#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EIEGJBELICP;
class HMFKLNIKKFM;
namespace MoleMole { class UIBottleLoginContext; }
template <typename T> class OFFOKECEPFF_1;

#define HBJBICLENND_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x178A9DA0)
#define HBJBICLENND_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x178A9C90)
#define HBJBICLENND_FKFBKKFMNPL_OFFSET UNITYSDK_OFFSET(0x178A9E30)
#define HBJBICLENND_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x178A9ED0)
#define HBJBICLENND_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x178A9D10)
#define HBJBICLENND_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x178A9E40)
#define HBJBICLENND_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x178A9C00)
#define HBJBICLENND__CTOR_OFFSET UNITYSDK_OFFSET(0x178A9D50)

inline static constexpr unsigned int HBJBICLENND_TypeDefinitionIndex = 51169;

class HBJBICLENND : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::MoleMole::UIBottleLoginContext*>* _EFDAKBNAHFB_k__BackingField; // 0x50
	::EIEGJBELICP* HNHKODFMEEG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJBICLENND__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + HBJBICLENND_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJBICLENND_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJBICLENND_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJBICLENND_ALPIPAKILLK_OFFSET))(this);
	}

	::System::Void FKFBKKFMNPL(::OFFOKECEPFF_1<::MoleMole::UIBottleLoginContext*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::MoleMole::UIBottleLoginContext*>*))((::PBYTE)hIl2Cpp + HBJBICLENND_FKFBKKFMNPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJBICLENND_NPMKKNOLEGM_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::MoleMole::UIBottleLoginContext*>* JBCIPGHCLLC()
	{
		return ((::OFFOKECEPFF_1<::MoleMole::UIBottleLoginContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJBICLENND_JBCIPGHCLLC_OFFSET))(this);
	}
};
