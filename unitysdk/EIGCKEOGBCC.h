#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KDHPBBFEOBC;
namespace UnityEngine { class AnimationCurve; }

#define EIGCKEOGBCC_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1BACA050)
#define EIGCKEOGBCC_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x1BACA140)
#define EIGCKEOGBCC_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1BACA1D0)
#define EIGCKEOGBCC_FHEKCJFIHPM_OFFSET UNITYSDK_OFFSET(0x1BACA380)
#define EIGCKEOGBCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAC9FF0)

inline static constexpr unsigned int EIGCKEOGBCC_TypeDefinitionIndex = 91380;

class EIGCKEOGBCC : public ::System::Object
{
public:
	::KDHPBBFEOBC* FDMOOCOBEPJ; // 0x10
	::KDHPBBFEOBC* IBIKBAMGHII; // 0x18
	::KDHPBBFEOBC* JKCFGJFDDHA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGCKEOGBCC__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 CHJNLPFIIMA(::System::Single JIFKLPMPILA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EIGCKEOGBCC_CHJNLPFIIMA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGCKEOGBCC_DKHEDDNAGEC_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGCKEOGBCC_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void FHEKCJFIHPM(::UnityEngine::Vector3 CBADIGMIIOE, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + EIGCKEOGBCC_FHEKCJFIHPM_OFFSET))(this, CBADIGMIIOE, HNADDAHLIFJ, KGODOGFKCCK);
	}
};
