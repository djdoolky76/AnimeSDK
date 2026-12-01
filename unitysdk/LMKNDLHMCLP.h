#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LMKNDLHMCLP_JECHAFJIBMJ_1_OFFSET UNITYSDK_OFFSET(0x16820660)
#define LMKNDLHMCLP_JECHAFJIBMJ_2_OFFSET UNITYSDK_OFFSET(0x168207A0)
#define LMKNDLHMCLP_JECHAFJIBMJ_OFFSET UNITYSDK_OFFSET(0x16820560)
#define LMKNDLHMCLP__CTOR_OFFSET UNITYSDK_OFFSET(0x16820550)

inline static constexpr unsigned int LMKNDLHMCLP_TypeDefinitionIndex = 40135;

class LMKNDLHMCLP : public ::System::Object
{
public:
	::UnityEngine::Vector3 KOKDILBHMHJ; // 0x10
	::UnityEngine::Vector3 HIDEENFGIBF; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMKNDLHMCLP__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 JECHAFJIBMJ(::UnityEngine::Vector3 HGPMHHLBDIO, ::System::Single ADJJCILLJPH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LMKNDLHMCLP_JECHAFJIBMJ_OFFSET))(this, HGPMHHLBDIO, ADJJCILLJPH);
	}

	::UnityEngine::Vector3 JECHAFJIBMJ_1(::UnityEngine::Vector3 LAHDBNOACJG, ::UnityEngine::Vector3 HGPMHHLBDIO, ::System::Single ADJJCILLJPH, ::System::Single MADNIEGBBDF)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LMKNDLHMCLP_JECHAFJIBMJ_1_OFFSET))(this, LAHDBNOACJG, HGPMHHLBDIO, ADJJCILLJPH, MADNIEGBBDF);
	}

	::UnityEngine::Vector3 JECHAFJIBMJ_2(::UnityEngine::Vector3 LAHDBNOACJG, ::UnityEngine::Vector3 HGPMHHLBDIO, ::System::Single ADJJCILLJPH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + LMKNDLHMCLP_JECHAFJIBMJ_2_OFFSET))(this, LAHDBNOACJG, HGPMHHLBDIO, ADJJCILLJPH);
	}
};
