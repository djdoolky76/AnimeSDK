#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNNFMGEOEMP.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define HFOAOGIENCN_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x13BCC1C0)
#define HFOAOGIENCN_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x13BCC120)
#define HFOAOGIENCN_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x13BCBFE0)
#define HFOAOGIENCN_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x13BCC250)
#define HFOAOGIENCN__CTOR_OFFSET UNITYSDK_OFFSET(0x13BCBFD0)

inline static constexpr unsigned int HFOAOGIENCN_TypeDefinitionIndex = 70695;

class HFOAOGIENCN : public ::BNNFMGEOEMP
{
public:
	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + HFOAOGIENCN__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + HFOAOGIENCN_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFOAOGIENCN_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + HFOAOGIENCN_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFOAOGIENCN_IKJKOKLHINL_OFFSET))(this);
	}
};
