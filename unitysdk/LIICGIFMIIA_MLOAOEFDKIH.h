#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/Ability/FTransformFragment.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LIICGIFMIIA_MLOAOEFDKIH_NCBFDFGMMJD_OFFSET UNITYSDK_OFFSET(0x11D32FD0)
#define LIICGIFMIIA_MLOAOEFDKIH__CTOR_OFFSET UNITYSDK_OFFSET(0x11D32FC0)

inline static constexpr unsigned int LIICGIFMIIA_MLOAOEFDKIH_TypeDefinitionIndex = 45779;

class LIICGIFMIIA_MLOAOEFDKIH : public ::System::Object
{
public:
	::NPCCrowd::Ability::FTransformFragment EFNCOMKLMMH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_MLOAOEFDKIH__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 NCBFDFGMMJD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_MLOAOEFDKIH_NCBFDFGMMJD_OFFSET))(this);
	}
};
