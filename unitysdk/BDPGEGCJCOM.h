#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define BDPGEGCJCOM_KKHICDLIMMN_OFFSET UNITYSDK_OFFSET(0x16A503D0)
#define BDPGEGCJCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x16A503C0)

inline static constexpr unsigned int BDPGEGCJCOM_TypeDefinitionIndex = 44066;

class BDPGEGCJCOM : public ::System::Object
{
public:
	::UnityEngine::RectTransform* LPPHMMFGKPJ; // 0x10
	::System::Single NDGKDGKDLJL; // 0x18

	::System::Void _ctor(::UnityEngine::RectTransform* BFFBGAGACJL, ::System::Single NDGKDGKDLJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single))((::PBYTE)hIl2Cpp + BDPGEGCJCOM__CTOR_OFFSET))(this, BFFBGAGACJL, NDGKDGKDLJL);
	}

	::UnityEngine::Vector2 KKHICDLIMMN(::System::Int32 BIOCAHKFBAA, ::UnityEngine::RectTransform* CEDHKPOKMKM)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BDPGEGCJCOM_KKHICDLIMMN_OFFSET))(this, BIOCAHKFBAA, CEDHKPOKMKM);
	}
};
