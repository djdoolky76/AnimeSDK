#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDGFIGNFOPA.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace Foundation::ViewObject { class ITraitSyncEntityCreator; }

#define EFIEHFANHCC_AGOKCPDJEBF_OFFSET UNITYSDK_OFFSET(0x1716DD20)
#define EFIEHFANHCC_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x1716E370)
#define EFIEHFANHCC_PAGNKGPIBBM_OFFSET UNITYSDK_OFFSET(0x1716E400)
#define EFIEHFANHCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1716E3F0)

inline static constexpr unsigned int EFIEHFANHCC_TypeDefinitionIndex = 50353;

class EFIEHFANHCC : public ::JDGFIGNFOPA
{
public:
	::Foundation::ViewObject::ITraitSyncEntityCreator* HIHPGHHGDAH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIEHFANHCC__CTOR_OFFSET))(this);
	}

	::MoleMole::EntityHandle AGOKCPDJEBF()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIEHFANHCC_AGOKCPDJEBF_OFFSET))(this);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIEHFANHCC_JFIIECMHLBO_OFFSET))(this);
	}

	::System::Void PAGNKGPIBBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIEHFANHCC_PAGNKGPIBBM_OFFSET))(this);
	}
};
