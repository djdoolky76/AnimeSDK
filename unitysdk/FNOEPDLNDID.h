#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMAIJLAAMH.h"
#include "unitysdk/Share/EUIType.h"

class IGDHCHHCBJK;
class NOONMOBHIDO;
namespace MoleMole { class UIHollowMainPageController; }
namespace System { class Action; }

#define FNOEPDLNDID_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1C7C0660)
#define FNOEPDLNDID_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1C7C0590)
#define FNOEPDLNDID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C7C0FD0)
#define FNOEPDLNDID_IKMPACNJEBL_OFFSET UNITYSDK_OFFSET(0x1C7C1200)
#define FNOEPDLNDID_KMGICAOBCIP_OFFSET UNITYSDK_OFFSET(0x1C7C0670)
#define FNOEPDLNDID_LLNBHCNJCDM_OFFSET UNITYSDK_OFFSET(0x1C7C1060)
#define FNOEPDLNDID_OHBCMLKLFNF_OFFSET UNITYSDK_OFFSET(0x1C7C1390)
#define FNOEPDLNDID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C7C03A0)
#define FNOEPDLNDID__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7C05E0)

inline static constexpr unsigned int FNOEPDLNDID_TypeDefinitionIndex = 43633;

class FNOEPDLNDID : public ::AFMAIJLAAMH
{
public:
	::MoleMole::UIHollowMainPageController* HPGFOGOCKGP; // 0x40
	::IGDHCHHCBJK* PLJPIFLOMJF; // 0x48
	::NOONMOBHIDO* MILCFKFFMAF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOEPDLNDID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOEPDLNDID_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOEPDLNDID_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOEPDLNDID_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void KMGICAOBCIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOEPDLNDID_KMGICAOBCIP_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOEPDLNDID_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void LLNBHCNJCDM(::System::Action* PHNBMNDDNJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FNOEPDLNDID_LLNBHCNJCDM_OFFSET))(this, PHNBMNDDNJB);
	}

	::System::Void IKMPACNJEBL(::Share::EUIType BAIBBJBKIOJ)
	{
		return ((::System::Void(*)(::PVOID, ::Share::EUIType))((::PBYTE)hIl2Cpp + FNOEPDLNDID_IKMPACNJEBL_OFFSET))(this, BAIBBJBKIOJ);
	}

	::System::Void OHBCMLKLFNF(::Share::EUIType BAIBBJBKIOJ)
	{
		return ((::System::Void(*)(::PVOID, ::Share::EUIType))((::PBYTE)hIl2Cpp + FNOEPDLNDID_OHBCMLKLFNF_OFFSET))(this, BAIBBJBKIOJ);
	}
};
