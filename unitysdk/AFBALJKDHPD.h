#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define AFBALJKDHPD_BPDCILLJIEA_OFFSET UNITYSDK_OFFSET(0x144AA9B0)

inline static constexpr unsigned int AFBALJKDHPD_TypeDefinitionIndex = 72914;

class AFBALJKDHPD : public ::System::Object
{
public:
	static ::System::Int32 BPDCILLJIEA(::UnityEngine::Vector3Int EOLLJIGDALM, ::UnityEngine::Vector3Int CIIAJDPDHHP)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + AFBALJKDHPD_BPDCILLJIEA_OFFSET))(EOLLJIGDALM, CIIAJDPDHHP);
	}
};
