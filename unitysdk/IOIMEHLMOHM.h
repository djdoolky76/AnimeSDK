#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatShowConfirmPopupNode; }

#define IOIMEHLMOHM_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1561A3D0)
#define IOIMEHLMOHM_GPHFPACEGOO_OFFSET UNITYSDK_OFFSET(0x1561A530)
#define IOIMEHLMOHM_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x15619F50)
#define IOIMEHLMOHM_IHOJOPLBMJI_OFFSET UNITYSDK_OFFSET(0x1561A300)
#define IOIMEHLMOHM_JAMNMMFEIPG_OFFSET UNITYSDK_OFFSET(0x15619F10)
#define IOIMEHLMOHM_JMMKAJHBIDN_OFFSET UNITYSDK_OFFSET(0x1561A460)
#define IOIMEHLMOHM__CTOR_OFFSET UNITYSDK_OFFSET(0x15619E90)

inline static constexpr unsigned int IOIMEHLMOHM_TypeDefinitionIndex = 57897;

class IOIMEHLMOHM : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatShowConfirmPopupNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + IOIMEHLMOHM__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Boolean JAMNMMFEIPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIMEHLMOHM_JAMNMMFEIPG_OFFSET))(this);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + IOIMEHLMOHM_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void IHOJOPLBMJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIMEHLMOHM_IHOJOPLBMJI_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + IOIMEHLMOHM_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JMMKAJHBIDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIMEHLMOHM_JMMKAJHBIDN_OFFSET))(this);
	}

	::System::Boolean GPHFPACEGOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIMEHLMOHM_GPHFPACEGOO_OFFSET))(this);
	}
};
