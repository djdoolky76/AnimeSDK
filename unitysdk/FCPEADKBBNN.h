#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
class DFDHDLLMEMC;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatSyncServerDataConfig; }

#define FCPEADKBBNN_CIJPJALOHJG_OFFSET UNITYSDK_OFFSET(0x1571FC10)
#define FCPEADKBBNN_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1571FC30)
#define FCPEADKBBNN_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1571FB60)
#define FCPEADKBBNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1571FAE0)

inline static constexpr unsigned int FCPEADKBBNN_TypeDefinitionIndex = 48119;

class FCPEADKBBNN : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatSyncServerDataConfig* HBJOMBHDEDL; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + FCPEADKBBNN__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + FCPEADKBBNN_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void CIJPJALOHJG(::DFDHDLLMEMC* DBFODMCEOCD)
	{
		return ((::System::Void(*)(::PVOID, ::DFDHDLLMEMC*))((::PBYTE)hIl2Cpp + FCPEADKBBNN_CIJPJALOHJG_OFFSET))(this, DBFODMCEOCD);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + FCPEADKBBNN_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
