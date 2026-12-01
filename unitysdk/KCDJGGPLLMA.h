#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define KCDJGGPLLMA_CJELCMEOFGP_OFFSET UNITYSDK_OFFSET(0x17F11B60)
#define KCDJGGPLLMA_EBCGBJJOGMC_OFFSET UNITYSDK_OFFSET(0x17F122B0)
#define KCDJGGPLLMA_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x17F121A0)
#define KCDJGGPLLMA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F11B50)

inline static constexpr unsigned int KCDJGGPLLMA_TypeDefinitionIndex = 59472;

class KCDJGGPLLMA : public ::System::Object
{
public:
	::System::Boolean DOAGELJIBDN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDJGGPLLMA__CTOR_OFFSET))(this);
	}

	::System::Void CJELCMEOFGP(::UnityEngine::Vector2 PMAEIGKKACO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + KCDJGGPLLMA_CJELCMEOFGP_OFFSET))(this, PMAEIGKKACO);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDJGGPLLMA_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EBCGBJJOGMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDJGGPLLMA_EBCGBJJOGMC_OFFSET))(this);
	}
};
