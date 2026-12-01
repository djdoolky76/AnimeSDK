#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define BNNFMGEOEMP_EFPFEELELDN_OFFSET UNITYSDK_OFFSET(0x1747E1A0)
#define BNNFMGEOEMP_GPHFPACEGOO_OFFSET UNITYSDK_OFFSET(0x1747E230)
#define BNNFMGEOEMP_HEMPCCDHGEN_OFFSET UNITYSDK_OFFSET(0x1747E2D0)
#define BNNFMGEOEMP_JAMNMMFEIPG_OFFSET UNITYSDK_OFFSET(0x1747E160)
#define BNNFMGEOEMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1747E150)

inline static constexpr unsigned int BNNFMGEOEMP_TypeDefinitionIndex = 77396;

class BNNFMGEOEMP : public ::EDBJOFOBBIC
{
public:
	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + BNNFMGEOEMP__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Boolean JAMNMMFEIPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNFMGEOEMP_JAMNMMFEIPG_OFFSET))(this);
	}

	::System::Void EFPFEELELDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNFMGEOEMP_EFPFEELELDN_OFFSET))(this);
	}

	::System::Boolean GPHFPACEGOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNFMGEOEMP_GPHFPACEGOO_OFFSET))(this);
	}

	::System::Void HEMPCCDHGEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNNFMGEOEMP_HEMPCCDHGEN_OFFSET))(this);
	}
};
