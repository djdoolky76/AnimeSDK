#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RectTransform; }

#define DCDLPOIOCDL_OBFOKOOEKGL_OFFSET UNITYSDK_OFFSET(0x1764A920)

inline static constexpr unsigned int DCDLPOIOCDL_TypeDefinitionIndex = 55790;

class DCDLPOIOCDL : public ::System::Object
{
public:
	static ::System::Void OBFOKOOEKGL(::UnityEngine::RectTransform* IHLDAGIKMKN, ::UnityEngine::RectTransform* KBHDKLKEMOO, ::System::Single GAJENBNLOJD, ::System::Single NLECNBGMANM)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DCDLPOIOCDL_OBFOKOOEKGL_OFFSET))(IHLDAGIKMKN, KBHDKLKEMOO, GAJENBNLOJD, NLECNBGMANM);
	}
};
