#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANLJKCCKCAM.h"

namespace MoleMole::Config { class CharacterConfigPhotoCamera; }
namespace MoleMole::Config { class UIConfigPhotoCamera; }

#define ADAMLLEOMDK_DMEEPPJODKH_OFFSET UNITYSDK_OFFSET(0x164F6A20)
#define ADAMLLEOMDK_EKOAABKHJKJ_OFFSET UNITYSDK_OFFSET(0x164F6960)
#define ADAMLLEOMDK__CTOR_OFFSET UNITYSDK_OFFSET(0x164F6950)

inline static constexpr unsigned int ADAMLLEOMDK_TypeDefinitionIndex = 42723;

class ADAMLLEOMDK : public ::ANLJKCCKCAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAMLLEOMDK__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::CharacterConfigPhotoCamera* EKOAABKHJKJ()
	{
		return ((::MoleMole::Config::CharacterConfigPhotoCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAMLLEOMDK_EKOAABKHJKJ_OFFSET))(this);
	}

	::MoleMole::Config::UIConfigPhotoCamera* DMEEPPJODKH()
	{
		return ((::MoleMole::Config::UIConfigPhotoCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAMLLEOMDK_DMEEPPJODKH_OFFSET))(this);
	}
};
