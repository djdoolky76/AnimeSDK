#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFCDDDGJOGK;
class GCCBMFNPMJD;
class HFJPJCKHPCE;
namespace System { class Action; }

#define FFCDDDGJOGK_JHOPABLCPLC_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1602C410)
#define FFCDDDGJOGK_JHOPABLCPLC_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x1602C3B0)
#define FFCDDDGJOGK_JHOPABLCPLC_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1602C2D0)
#define FFCDDDGJOGK_JHOPABLCPLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1602C2C0)

inline static constexpr unsigned int FFCDDDGJOGK_JHOPABLCPLC_TypeDefinitionIndex = 72259;

class FFCDDDGJOGK_JHOPABLCPLC : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::FFCDDDGJOGK* FNBOEMNMCMG; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20
	::GCCBMFNPMJD* PHMDHAPANBN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_JHOPABLCPLC__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_JHOPABLCPLC_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_JHOPABLCPLC_LECLCNDMCIE_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCDDDGJOGK_JHOPABLCPLC_APNCIOJFPAP_OFFSET))(this);
	}
};
