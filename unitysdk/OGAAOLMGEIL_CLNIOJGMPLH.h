#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class OGAAOLMGEIL;
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define OGAAOLMGEIL_CLNIOJGMPLH_MKBBELKIDKI_OFFSET UNITYSDK_OFFSET(0x1413F1E0)
#define OGAAOLMGEIL_CLNIOJGMPLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1413F1D0)

inline static constexpr unsigned int OGAAOLMGEIL_CLNIOJGMPLH_TypeDefinitionIndex = 64187;

class OGAAOLMGEIL_CLNIOJGMPLH : public ::System::Object
{
public:
	::OGAAOLMGEIL* FNBOEMNMCMG; // 0x10
	::System::Action* AJICOLNMHCO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAAOLMGEIL_CLNIOJGMPLH__CTOR_OFFSET))(this);
	}

	::System::Void MKBBELKIDKI(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OGAAOLMGEIL_CLNIOJGMPLH_MKBBELKIDKI_OFFSET))(this, GFHIGMFALEB, GMMOMGHMCJI);
	}
};
