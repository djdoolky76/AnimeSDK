#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANLJKCCKCAM.h"

namespace MoleMole::Config { class CharacterConfigPhotoCamera; }
namespace MoleMole::Config { class UIConfigPhotoCamera; }

#define JNNCLILBLMC_KKKHPNKKKMO_OFFSET UNITYSDK_OFFSET(0x15B36EA0)
#define JNNCLILBLMC_OGAODGOLCNE_OFFSET UNITYSDK_OFFSET(0x15B36DE0)
#define JNNCLILBLMC__CTOR_OFFSET UNITYSDK_OFFSET(0x15B36DD0)

inline static constexpr unsigned int JNNCLILBLMC_TypeDefinitionIndex = 74058;

class JNNCLILBLMC : public ::ANLJKCCKCAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNCLILBLMC__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::CharacterConfigPhotoCamera* OGAODGOLCNE()
	{
		return ((::MoleMole::Config::CharacterConfigPhotoCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNCLILBLMC_OGAODGOLCNE_OFFSET))(this);
	}

	::MoleMole::Config::UIConfigPhotoCamera* KKKHPNKKKMO()
	{
		return ((::MoleMole::Config::UIConfigPhotoCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNCLILBLMC_KKKHPNKKKMO_OFFSET))(this);
	}
};
