#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHHEKEKOHDE.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::GalGame { class GalGameNPCActionBase; }
namespace MoleMole::GalGame { class GalGameNPCFadeAction; }

#define OIBCLPOOIMG__CTOR_OFFSET UNITYSDK_OFFSET(0x14A54320)

inline static constexpr unsigned int OIBCLPOOIMG_TypeDefinitionIndex = 67285;

class OIBCLPOOIMG : public ::System::Object
{
public:
	::MoleMole::GalGame::GalGameNPCActionBase* CEGHLGCJFDN; // 0x10
	::MoleMole::GalGame::GalGameNPCFadeAction* HMPGOLLGJPK; // 0x18
	::System::Boolean NEFMGPOBCLL; // 0x20
	::System::Byte _padding0[0x3];
	::EHHEKEKOHDE DLKFGBDLMKG; // 0x24

	::System::Void _ctor(::System::Boolean LBFCOCKFFDO, ::EHHEKEKOHDE NNHAAHELAIG, ::MoleMole::GalGame::GalGameNPCFadeAction* KHDLLDHFMNC, ::MoleMole::GalGame::GalGameNPCActionBase* OHFIEOPBIAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EHHEKEKOHDE, ::MoleMole::GalGame::GalGameNPCFadeAction*, ::MoleMole::GalGame::GalGameNPCActionBase*))((::PBYTE)hIl2Cpp + OIBCLPOOIMG__CTOR_OFFSET))(this, LBFCOCKFFDO, NNHAAHELAIG, KHDLLDHFMNC, OHFIEOPBIAA);
	}
};
