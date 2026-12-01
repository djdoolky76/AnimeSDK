#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CLLNGBLDAAB_CDJKCOPJKNJ_OFFSET UNITYSDK_OFFSET(0x741550)
#define CLLNGBLDAAB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1298E520)

inline static constexpr unsigned int CLLNGBLDAAB_TypeDefinitionIndex = 78172;

struct alignas(4) CLLNGBLDAAB
{
	static ::CLLNGBLDAAB* StaticGet_KLCHKODOJCF()
	{
		return (::CLLNGBLDAAB*)Il2CppClass::FromTypeDefinitionIndex(CLLNGBLDAAB_TypeDefinitionIndex)->GetStaticField(0xB120);
	}
	::UnityEngine::Vector3 EJLDAGJGLOO; // 0x10
	::UnityEngine::Vector3 PAHMMOMNIFE; // 0x1C
	::UnityEngine::Vector3 CGGKAHEHMOK; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLLNGBLDAAB__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector3 CDJKCOPJKNJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLNGBLDAAB_CDJKCOPJKNJ_OFFSET))(this);
	}
};
