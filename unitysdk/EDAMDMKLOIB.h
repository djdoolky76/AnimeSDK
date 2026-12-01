#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EDAMDMKLOIB_DBHDLNDEOIL_OFFSET UNITYSDK_OFFSET(0x161EB7C0)
#define EDAMDMKLOIB_GPEFJEJPHGM_OFFSET UNITYSDK_OFFSET(0x161EB620)
#define EDAMDMKLOIB__CTOR_OFFSET UNITYSDK_OFFSET(0x161EB5B0)

inline static constexpr unsigned int EDAMDMKLOIB_TypeDefinitionIndex = 84033;

class EDAMDMKLOIB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAMDMKLOIB__CTOR_OFFSET))(this);
	}

	::System::Void GPEFJEJPHGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDAMDMKLOIB_GPEFJEJPHGM_OFFSET))(this);
	}

	::System::Void DBHDLNDEOIL(::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Quaternion& GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + EDAMDMKLOIB_DBHDLNDEOIL_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}
};
