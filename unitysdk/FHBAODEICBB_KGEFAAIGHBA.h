#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define FHBAODEICBB_KGEFAAIGHBA_LMEGPLDEJEG_OFFSET UNITYSDK_OFFSET(0x17EC9EA0)
#define FHBAODEICBB_KGEFAAIGHBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17EC9E90)

inline static constexpr unsigned int FHBAODEICBB_KGEFAAIGHBA_TypeDefinitionIndex = 64431;

class FHBAODEICBB_KGEFAAIGHBA : public ::System::Object
{
public:
	::UnityEngine::Vector3 FEFLDILBLMD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHBAODEICBB_KGEFAAIGHBA__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 LMEGPLDEJEG(::UnityEngine::Vector3 JOMFADIEDAC)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FHBAODEICBB_KGEFAAIGHBA_LMEGPLDEJEG_OFFSET))(this, JOMFADIEDAC);
	}
};
