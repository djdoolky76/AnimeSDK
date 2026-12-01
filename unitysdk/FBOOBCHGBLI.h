#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPNLMFKNOBH.h"

class EHKAKHCIPKA;
class IIEODOMMEOB;
class LMPNMJGFIFP;
class MMGGNNFCDJG;
class NCDBOLPGMJP;
namespace MoleMole { class ActivityGuideUIBaseWidgetController; }
namespace MoleMole { class UIActivityCompDoubleWidgetController; }
namespace MoleMole { class UIActivityGuideInfoWidgetController; }

#define FBOOBCHGBLI_BONBHNJJKDG_OFFSET UNITYSDK_OFFSET(0x16D6ADB0)
#define FBOOBCHGBLI_CMJBACBPICN_OFFSET UNITYSDK_OFFSET(0x16D6ABC0)
#define FBOOBCHGBLI_DGFDPACKCON_OFFSET UNITYSDK_OFFSET(0x16D6AD40)
#define FBOOBCHGBLI_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x16D6AF50)
#define FBOOBCHGBLI_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x16D6AE70)
#define FBOOBCHGBLI_JAAJEINBPNG_OFFSET UNITYSDK_OFFSET(0x16D6B120)
#define FBOOBCHGBLI_KIEPAOCHGPG_OFFSET UNITYSDK_OFFSET(0x16D6B080)
#define FBOOBCHGBLI_MANBLGFAHAN_OFFSET UNITYSDK_OFFSET(0x16D6AEC0)
#define FBOOBCHGBLI_OFPGNBMGPFI_OFFSET UNITYSDK_OFFSET(0x16D6AFE0)
#define FBOOBCHGBLI_PNGICGPMHDC_OFFSET UNITYSDK_OFFSET(0x16D6A950)
#define FBOOBCHGBLI__CTOR_OFFSET UNITYSDK_OFFSET(0x16D6A910)

inline static constexpr unsigned int FBOOBCHGBLI_TypeDefinitionIndex = 73828;

class FBOOBCHGBLI : public ::EPNLMFKNOBH
{
public:
	::MMGGNNFCDJG* NMHMFMPMCLF; // 0x38
	::MoleMole::UIActivityGuideInfoWidgetController* AHDPGNMHIGB; // 0x40
	::MoleMole::UIActivityCompDoubleWidgetController* HCIABFFPAED; // 0x48
	::IIEODOMMEOB* KAAACFHGLAN; // 0x50
	::LMPNMJGFIFP* IJFCLDEEHFG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOOBCHGBLI__CTOR_OFFSET))(this);
	}

	::System::Void PNGICGPMHDC(::MoleMole::ActivityGuideUIBaseWidgetController* IHLDAGIKMKN, ::NCDBOLPGMJP* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivityGuideUIBaseWidgetController*, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_PNGICGPMHDC_OFFSET))(this, IHLDAGIKMKN, OFBPAKBGPOJ);
	}

	::System::Void CMJBACBPICN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_CMJBACBPICN_OFFSET))(this);
	}

	::System::Void BONBHNJJKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_BONBHNJJKDG_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void MANBLGFAHAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_MANBLGFAHAN_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void OFPGNBMGPFI(::MoleMole::ActivityGuideUIBaseWidgetController* JHCNJMPAMGC, ::NCDBOLPGMJP* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivityGuideUIBaseWidgetController*, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_OFPGNBMGPFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KIEPAOCHGPG(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_KIEPAOCHGPG_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void JAAJEINBPNG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_JAAJEINBPNG_OFFSET))(this);
	}

	::System::Void DGFDPACKCON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOOBCHGBLI_DGFDPACKCON_OFFSET))(this);
	}
};
