#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Texture; }

#define DFIBANLECOC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x17654F70)
#define DFIBANLECOC__CTOR_OFFSET UNITYSDK_OFFSET(0x17654DC0)

inline static constexpr unsigned int DFIBANLECOC_TypeDefinitionIndex = 49158;

class DFIBANLECOC : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle KNIKEGBLGHK; // 0x10
	::UnityEngine::Texture* MBJBMGMAFMN; // 0x30

	::System::Void _ctor(::Foundation::AssetRequestHandle EHFMEBFEKIL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + DFIBANLECOC__CTOR_OFFSET))(this, EHFMEBFEKIL);
	}

	::System::Void _ctor_1(::UnityEngine::Texture* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + DFIBANLECOC__CTOR_1_OFFSET))(this, FMFNCMCILOL);
	}
};
