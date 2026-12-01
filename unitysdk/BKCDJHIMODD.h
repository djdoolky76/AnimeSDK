#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatBranchNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BKCDJHIMODD_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x17472300)
#define BKCDJHIMODD_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x17472240)
#define BKCDJHIMODD__CTOR_OFFSET UNITYSDK_OFFSET(0x174721C0)

inline static constexpr unsigned int BKCDJHIMODD_TypeDefinitionIndex = 72443;

class BKCDJHIMODD : public ::EDBJOFOBBIC
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* AEIIFOPJNIA; // 0x40
	::MoleMole::GalGame::MainCityChatBranchNode* JHGIBLBPCCG; // 0x48

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + BKCDJHIMODD__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + BKCDJHIMODD_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + BKCDJHIMODD_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
