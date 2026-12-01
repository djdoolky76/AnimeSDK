#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define ILDDCFAMJGH_FLOCIPKFJHG_OFFSET UNITYSDK_OFFSET(0x1CB40590)
#define ILDDCFAMJGH_JGBPOFKKLDM_OFFSET UNITYSDK_OFFSET(0x1CB40510)
#define ILDDCFAMJGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB40500)

inline static constexpr unsigned int ILDDCFAMJGH_TypeDefinitionIndex = 83194;

class ILDDCFAMJGH : public ::System::Object
{
public:
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x10

	::System::Void _ctor(::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + ILDDCFAMJGH__CTOR_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Void JGBPOFKKLDM(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ILDDCFAMJGH_JGBPOFKKLDM_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Void FLOCIPKFJHG(::UnityEngine::Vector3 CNFMLAODBOO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ILDDCFAMJGH_FLOCIPKFJHG_OFFSET))(this, CNFMLAODBOO);
	}
};
