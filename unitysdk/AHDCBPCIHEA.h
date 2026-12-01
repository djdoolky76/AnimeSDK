#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CLLNGBLDAAB.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AHDCBPCIHEA_ONIKNBAIAON_OFFSET UNITYSDK_OFFSET(0x14B1B240)

inline static constexpr unsigned int AHDCBPCIHEA_TypeDefinitionIndex = 85588;

class AHDCBPCIHEA : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 ONIKNBAIAON(::CLLNGBLDAAB GOPGFMPGLAA, ::UnityEngine::Vector3& HNCJDLDAJNM)
	{
		return ((::UnityEngine::Vector3(*)(::CLLNGBLDAAB, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + AHDCBPCIHEA_ONIKNBAIAON_OFFSET))(GOPGFMPGLAA, HNCJDLDAJNM);
	}
};
