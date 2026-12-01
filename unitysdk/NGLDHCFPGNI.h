#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayTimelineNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define NGLDHCFPGNI_DEKOLLHGLPB_OFFSET UNITYSDK_OFFSET(0x1700F980)
#define NGLDHCFPGNI_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1700F8F0)
#define NGLDHCFPGNI_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1700F4A0)
#define NGLDHCFPGNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1700F420)

inline static constexpr unsigned int NGLDHCFPGNI_TypeDefinitionIndex = 72220;

class NGLDHCFPGNI : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatPlayTimelineNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + NGLDHCFPGNI__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + NGLDHCFPGNI_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + NGLDHCFPGNI_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DEKOLLHGLPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLDHCFPGNI_DEKOLLHGLPB_OFFSET))(this);
	}
};
