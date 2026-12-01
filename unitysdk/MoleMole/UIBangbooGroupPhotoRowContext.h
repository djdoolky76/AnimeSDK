#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JDNMALPLEKG;

#define MOLEMOLE_UIBANGBOOGROUPPHOTOROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA30570)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangbooGroupPhotoRowContext_TypeDefinitionIndex = 54853;

	class UIBangbooGroupPhotoRowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JDNMALPLEKG* CheckPoint; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOOGROUPPHOTOROWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
