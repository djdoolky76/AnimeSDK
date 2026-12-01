#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFGPOLHKDPG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define AELJNLPPOFJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x144A9630)
#define AELJNLPPOFJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x144A9120)
#define AELJNLPPOFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x144A90D0)

inline static constexpr unsigned int AELJNLPPOFJ_TypeDefinitionIndex = 57307;

class AELJNLPPOFJ : public ::System::Object
{
public:
	::UnityEngine::RectTransform* FKFMMNAJKIE; // 0x10
	::EFGPOLHKDPG FFFBJAOKMOJ; // 0x18

	::System::Void _ctor(::System::String* NMKBFFOENBP, ::UnityEngine::Vector2 LGIDMIDGFPO, ::UnityEngine::RectTransform* BFDIHCGNIMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector2, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + AELJNLPPOFJ__CTOR_OFFSET))(this, NMKBFFOENBP, LGIDMIDGFPO, BFDIHCGNIMG);
	}

	::System::Void APNOPDLLKKA(::UnityEngine::Transform* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AELJNLPPOFJ_APNOPDLLKKA_OFFSET))(this, GBHIOJNDKEM);
	}

	static ::EFGPOLHKDPG GCIKCBLGANE(::System::String* HHFOFOGGHOA, ::UnityEngine::Vector2 LGIDMIDGFPO)
	{
		return ((::EFGPOLHKDPG(*)(::System::String*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + AELJNLPPOFJ_GCIKCBLGANE_OFFSET))(HHFOFOGGHOA, LGIDMIDGFPO);
	}
};
