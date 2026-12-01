#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCAGBPGEMG;
class GCCAGBPGEMG_FGEMKCMEPHO;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIUrbanMapRightStreetInfoController_Bangkov; }
namespace MoleMole { class UrbanMapRightBangkovController; }

#define GCCAGBPGEMG_JDDFHAGFMOB_IAFDBEGPNHI_OFFSET UNITYSDK_OFFSET(0x145D3270)
#define GCCAGBPGEMG_JDDFHAGFMOB_IGOFGLJAHCH_OFFSET UNITYSDK_OFFSET(0x145D34A0)
#define GCCAGBPGEMG_JDDFHAGFMOB_IOKLFFLJIBH_OFFSET UNITYSDK_OFFSET(0x145D3060)
#define GCCAGBPGEMG_JDDFHAGFMOB_MNNILIIBOMK_OFFSET UNITYSDK_OFFSET(0x145D3BB0)
#define GCCAGBPGEMG_JDDFHAGFMOB_OLMDOJOPCGK_OFFSET UNITYSDK_OFFSET(0x145D3EE0)
#define GCCAGBPGEMG_JDDFHAGFMOB_PKDMEFIJLME_OFFSET UNITYSDK_OFFSET(0x145D39A0)
#define GCCAGBPGEMG_JDDFHAGFMOB__CTOR_OFFSET UNITYSDK_OFFSET(0x145D3050)

inline static constexpr unsigned int GCCAGBPGEMG_JDDFHAGFMOB_TypeDefinitionIndex = 81368;

class GCCAGBPGEMG_JDDFHAGFMOB : public ::System::Object
{
public:
	::GCCAGBPGEMG* FNBOEMNMCMG; // 0x10
	::GCCAGBPGEMG_FGEMKCMEPHO* HOKHFLNCJHK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JDDFHAGFMOB__CTOR_OFFSET))(this);
	}

	::System::Void IOKLFFLJIBH(::MoleMole::UrbanMapRightBangkovController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UrbanMapRightBangkovController*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JDDFHAGFMOB_IOKLFFLJIBH_OFFSET))(this, KALKEPJLGIN);
	}

	::MoleMole::UIControllerContextBase* IAFDBEGPNHI()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JDDFHAGFMOB_IAFDBEGPNHI_OFFSET))(this);
	}

	::System::Void IGOFGLJAHCH(::MoleMole::UIUrbanMapRightStreetInfoController_Bangkov* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRightStreetInfoController_Bangkov*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JDDFHAGFMOB_IGOFGLJAHCH_OFFSET))(this, KALKEPJLGIN);
	}

	::MoleMole::UIControllerContextBase* PKDMEFIJLME()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JDDFHAGFMOB_PKDMEFIJLME_OFFSET))(this);
	}

	::System::Void MNNILIIBOMK(::MoleMole::UrbanMapRightBangkovController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UrbanMapRightBangkovController*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JDDFHAGFMOB_MNNILIIBOMK_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void OLMDOJOPCGK(::MoleMole::UIUrbanMapRightStreetInfoController_Bangkov* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRightStreetInfoController_Bangkov*))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_JDDFHAGFMOB_OLMDOJOPCGK_OFFSET))(this, KALKEPJLGIN);
	}
};
