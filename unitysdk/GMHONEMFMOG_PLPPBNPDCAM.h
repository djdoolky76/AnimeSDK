#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENIDGAPGBJO;
class GMHONEMFMOG;
namespace MoleMole { class UILevelResultPageContext; }

#define GMHONEMFMOG_PLPPBNPDCAM_FJJGIMPOLNJ_OFFSET UNITYSDK_OFFSET(0x13A1B4D0)
#define GMHONEMFMOG_PLPPBNPDCAM_JEBMGPEABPH_OFFSET UNITYSDK_OFFSET(0x13A1B510)
#define GMHONEMFMOG_PLPPBNPDCAM_OFBDFJDPJKJ_OFFSET UNITYSDK_OFFSET(0x13A1B340)
#define GMHONEMFMOG_PLPPBNPDCAM_PNEIDIHFMPJ_OFFSET UNITYSDK_OFFSET(0x13A1B3C0)
#define GMHONEMFMOG_PLPPBNPDCAM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A1B330)

inline static constexpr unsigned int GMHONEMFMOG_PLPPBNPDCAM_TypeDefinitionIndex = 61647;

class GMHONEMFMOG_PLPPBNPDCAM : public ::System::Object
{
public:
	::GMHONEMFMOG* FNBOEMNMCMG; // 0x10
	::MoleMole::UILevelResultPageContext* PCNINNHLOOP; // 0x18
	::ENIDGAPGBJO* OAFGFIDIJFO; // 0x20
	::System::UInt64 EAFENCHMNGH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHONEMFMOG_PLPPBNPDCAM__CTOR_OFFSET))(this);
	}

	::System::Void OFBDFJDPJKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHONEMFMOG_PLPPBNPDCAM_OFBDFJDPJKJ_OFFSET))(this);
	}

	::System::Boolean PNEIDIHFMPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHONEMFMOG_PLPPBNPDCAM_PNEIDIHFMPJ_OFFSET))(this);
	}

	::System::Void FJJGIMPOLNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHONEMFMOG_PLPPBNPDCAM_FJJGIMPOLNJ_OFFSET))(this);
	}

	::System::Void JEBMGPEABPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHONEMFMOG_PLPPBNPDCAM_JEBMGPEABPH_OFFSET))(this);
	}
};
