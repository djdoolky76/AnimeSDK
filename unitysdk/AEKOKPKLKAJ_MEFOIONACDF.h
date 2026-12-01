#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EUILayoutPlatform.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define AEKOKPKLKAJ_MEFOIONACDF_GJABHOKLONC_OFFSET UNITYSDK_OFFSET(0x15167260)
#define AEKOKPKLKAJ_MEFOIONACDF_JABGNABJJLC_OFFSET UNITYSDK_OFFSET(0x151675C0)
#define AEKOKPKLKAJ_MEFOIONACDF_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x151673A0)
#define AEKOKPKLKAJ_MEFOIONACDF__CTOR_OFFSET UNITYSDK_OFFSET(0x15167250)

inline static constexpr unsigned int AEKOKPKLKAJ_MEFOIONACDF_TypeDefinitionIndex = 93936;

class AEKOKPKLKAJ_MEFOIONACDF : public ::System::Object
{
public:
	::UnityEngine::GameObject* LFBNOKMPBLP; // 0x10
	::MoleMole::EUILayoutPlatform IGGOLHKKLGH; // 0x18

	::System::Void _ctor(::UnityEngine::GameObject* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_MEFOIONACDF__CTOR_OFFSET))(this, LFBNOKMPBLP);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_MEFOIONACDF_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void GJABHOKLONC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_MEFOIONACDF_GJABHOKLONC_OFFSET))(this);
	}

	::UnityEngine::GameObject* JABGNABJJLC()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKOKPKLKAJ_MEFOIONACDF_JABGNABJJLC_OFFSET))(this);
	}
};
