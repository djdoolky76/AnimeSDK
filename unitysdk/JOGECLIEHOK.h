#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JOGECLIEHOK_GMEDEOPHDMO_OFFSET UNITYSDK_OFFSET(0x1811E0E0)
#define JOGECLIEHOK_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x1811DE40)
#define JOGECLIEHOK_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x1811DCE0)
#define JOGECLIEHOK_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x1811E060)
#define JOGECLIEHOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1811E0D0)

inline static constexpr unsigned int JOGECLIEHOK_TypeDefinitionIndex = 48382;

class JOGECLIEHOK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOGECLIEHOK__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JOGECLIEHOK_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JOGECLIEHOK_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::UnityEngine::Vector3& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + JOGECLIEHOK_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean GMEDEOPHDMO(::JBDIGMDLACF& HNKPIJBBEMN, ::UnityEngine::Vector3& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + JOGECLIEHOK_GMEDEOPHDMO_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
