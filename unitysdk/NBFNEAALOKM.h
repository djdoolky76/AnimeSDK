#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEILKHONOJB.h"
#include "unitysdk/NJAIAPBHLEA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NBFNEAALOKM_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13283520)
#define NBFNEAALOKM__CCTOR_OFFSET UNITYSDK_OFFSET(0x132834E0)

inline static constexpr unsigned int NBFNEAALOKM_TypeDefinitionIndex = 43881;

class NBFNEAALOKM : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_LJEHAMPEDHM()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NBFNEAALOKM_TypeDefinitionIndex)->GetStaticField(0x14E60);
	}
	static ::NJAIAPBHLEA* StaticGet_DFCEBGNGPDO()
	{
		return (::NJAIAPBHLEA*)Il2CppClass::FromTypeDefinitionIndex(NBFNEAALOKM_TypeDefinitionIndex)->GetStaticField(0x14E64);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBFNEAALOKM__CCTOR_OFFSET))();
	}

	static ::System::Boolean APNOPDLLKKA(::HEILKHONOJB HGOGEJEAELE, ::System::Boolean GJAJLMAANBG, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::HEILKHONOJB, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NBFNEAALOKM_APNOPDLLKKA_OFFSET))(HGOGEJEAELE, GJAJLMAANBG, FAMHCMKDHNF);
	}
};
