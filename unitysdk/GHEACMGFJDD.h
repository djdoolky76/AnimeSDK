#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GHEACMGFJDD_SerializedVector3;

#define GHEACMGFJDD_BCIJIFNPCJN_OFFSET UNITYSDK_OFFSET(0x1C63AF70)
#define GHEACMGFJDD_BFLFENOLHEC_OFFSET UNITYSDK_OFFSET(0x1C63AEF0)
#define GHEACMGFJDD_CINAADNCKIB_OFFSET UNITYSDK_OFFSET(0x1C63AFE0)
#define GHEACMGFJDD_OPIPDGBHMDH_OFFSET UNITYSDK_OFFSET(0x1C63AE50)

inline static constexpr unsigned int GHEACMGFJDD_TypeDefinitionIndex = 56339;

class GHEACMGFJDD : public ::System::Object
{
public:
	static ::GHEACMGFJDD_SerializedVector3* OPIPDGBHMDH(::UnityEngine::Vector3 OEIMILIEIHP)
	{
		return ((::GHEACMGFJDD_SerializedVector3*(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GHEACMGFJDD_OPIPDGBHMDH_OFFSET))(OEIMILIEIHP);
	}

	static ::UnityEngine::Vector3 BFLFENOLHEC(::GHEACMGFJDD_SerializedVector3* LMIOKPMMCMJ)
	{
		return ((::UnityEngine::Vector3(*)(::GHEACMGFJDD_SerializedVector3*))((::PBYTE)hIl2Cpp + GHEACMGFJDD_BFLFENOLHEC_OFFSET))(LMIOKPMMCMJ);
	}

	static ::MoleMole::Vector2Int BCIJIFNPCJN(::MoleMole::Vector2Int BIEMAHMEEOM, ::MoleMole::Vector2Int KHENOEGPMPK)
	{
		return ((::MoleMole::Vector2Int(*)(::MoleMole::Vector2Int, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + GHEACMGFJDD_BCIJIFNPCJN_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}

	static ::MoleMole::Vector2Int CINAADNCKIB(::MoleMole::Vector2Int BIEMAHMEEOM, ::MoleMole::Vector2Int KHENOEGPMPK)
	{
		return ((::MoleMole::Vector2Int(*)(::MoleMole::Vector2Int, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + GHEACMGFJDD_CINAADNCKIB_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
};
