#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNMOMLMFIGN;
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DNMOMLMFIGN_IJJMICHCLAK_DDALEPJKEGI_OFFSET UNITYSDK_OFFSET(0x14637760)
#define DNMOMLMFIGN_IJJMICHCLAK__CTOR_OFFSET UNITYSDK_OFFSET(0x14637750)

inline static constexpr unsigned int DNMOMLMFIGN_IJJMICHCLAK_TypeDefinitionIndex = 47417;

class DNMOMLMFIGN_IJJMICHCLAK : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HKFILLGNJCF; // 0x10
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_IJJMICHCLAK__CTOR_OFFSET))(this);
	}

	::System::Void DDALEPJKEGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_IJJMICHCLAK_DDALEPJKEGI_OFFSET))(this);
	}
};
