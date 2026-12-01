#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

namespace MoleMole::GalGame { class CheckResourceTitleActionNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define IPKJEICJMAD__CTOR_OFFSET UNITYSDK_OFFSET(0x167037F0)

inline static constexpr unsigned int IPKJEICJMAD_TypeDefinitionIndex = 83166;

class IPKJEICJMAD : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::CheckResourceTitleActionNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + IPKJEICJMAD__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}
};
