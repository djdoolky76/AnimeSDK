#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNNFMGEOEMP.h"
#include "unitysdk/BONGAOLIEBN.h"
#include "unitysdk/COMDBNFOJOF.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatTransitionPlayTransitionNode; }

#define KLHLEKFDJJC_DCELGOGOMDE_OFFSET UNITYSDK_OFFSET(0x183A0AA0)
#define KLHLEKFDJJC_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x183A0320)
#define KLHLEKFDJJC_EIACAJFPDJJ_OFFSET UNITYSDK_OFFSET(0x183A09F0)
#define KLHLEKFDJJC_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1839FDE0)
#define KLHLEKFDJJC_JBLCLDMEPKC_OFFSET UNITYSDK_OFFSET(0x183A00D0)
#define KLHLEKFDJJC_LKPAGMHMCFH_OFFSET UNITYSDK_OFFSET(0x183A08A0)
#define KLHLEKFDJJC_NDJAIJKMCEL_OFFSET UNITYSDK_OFFSET(0x1839FE70)
#define KLHLEKFDJJC_OGMJDCDHMNH_OFFSET UNITYSDK_OFFSET(0x183A03B0)
#define KLHLEKFDJJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1839FD60)

inline static constexpr unsigned int KLHLEKFDJJC_TypeDefinitionIndex = 67130;

class KLHLEKFDJJC : public ::BNNFMGEOEMP
{
public:
	::MoleMole::GalGame::MainCityChatTransitionPlayTransitionNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + KLHLEKFDJJC__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + KLHLEKFDJJC_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + KLHLEKFDJJC_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OGMJDCDHMNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHLEKFDJJC_OGMJDCDHMNH_OFFSET))(this);
	}

	::System::Void EIACAJFPDJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHLEKFDJJC_EIACAJFPDJJ_OFFSET))(this);
	}

	::System::Void DCELGOGOMDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHLEKFDJJC_DCELGOGOMDE_OFFSET))(this);
	}

	::System::Void NDJAIJKMCEL(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + KLHLEKFDJJC_NDJAIJKMCEL_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void JBLCLDMEPKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHLEKFDJJC_JBLCLDMEPKC_OFFSET))(this);
	}

	::System::Void LKPAGMHMCFH(::COMDBNFOJOF NIMEJOFHIFP, ::BONGAOLIEBN& IOANJCEHOPF)
	{
		return ((::System::Void(*)(::PVOID, ::COMDBNFOJOF, ::BONGAOLIEBN&))((::PBYTE)hIl2Cpp + KLHLEKFDJJC_LKPAGMHMCFH_OFFSET))(this, NIMEJOFHIFP, IOANJCEHOPF);
	}
};
