#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define OOIIFKCKLPK_CPJFMLCJPNH_OFFSET UNITYSDK_OFFSET(0x15E2B640)
#define OOIIFKCKLPK_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x15E2B370)
#define OOIIFKCKLPK_IHOHCMGHBKJ_OFFSET UNITYSDK_OFFSET(0x15E2B380)
#define OOIIFKCKLPK__CTOR_OFFSET UNITYSDK_OFFSET(0x15E2B360)

inline static constexpr unsigned int OOIIFKCKLPK_TypeDefinitionIndex = 46529;

class OOIIFKCKLPK : public ::System::Object
{
public:
	::System::Boolean MHKMIOMCFME; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIIFKCKLPK__CTOR_OFFSET))(this);
	}

	::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIIFKCKLPK_EAMINLKMEHN_OFFSET))(this);
	}

	::UnityEngine::Vector3 IHOHCMGHBKJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OOIIFKCKLPK_IHOHCMGHBKJ_OFFSET))(this);
	}

	::System::Void CPJFMLCJPNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OOIIFKCKLPK_CPJFMLCJPNH_OFFSET))(this, HNKPIJBBEMN);
	}
};
