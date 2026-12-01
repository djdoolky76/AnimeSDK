#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EEEIOBKAAEH_HAHODMKAEDG.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EEEIOBKAAEH_GMFGGIEDICO_OFFSET UNITYSDK_OFFSET(0x154BAC80)
#define EEEIOBKAAEH_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x154BAF20)

inline static constexpr unsigned int EEEIOBKAAEH_TypeDefinitionIndex = 78815;

class EEEIOBKAAEH : public ::System::Object
{
public:
	// static const ::System::Single DKIECHNNMKL; // 0x0

	static ::UnityEngine::Vector3 GMFGGIEDICO(::EEEIOBKAAEH_HAHODMKAEDG& BAOFJNDGGCL, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 DJFDLECCABA, ::UnityEngine::Vector3 KDGLIEKCDJB, ::System::Single KOAPHKOOMHO, ::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Vector3(*)(::EEEIOBKAAEH_HAHODMKAEDG&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EEEIOBKAAEH_GMFGGIEDICO_OFFSET))(BAOFJNDGGCL, MGCHIPOCFEC, DJFDLECCABA, KDGLIEKCDJB, KOAPHKOOMHO, JIFKLPMPILA);
	}

	static ::EEEIOBKAAEH_HAHODMKAEDG ILENMDENOMI(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 KDGLIEKCDJB)
	{
		return ((::EEEIOBKAAEH_HAHODMKAEDG(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EEEIOBKAAEH_ILENMDENOMI_OFFSET))(MGCHIPOCFEC, KDGLIEKCDJB);
	}
};
