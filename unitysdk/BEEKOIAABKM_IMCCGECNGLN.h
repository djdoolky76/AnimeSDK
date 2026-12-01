#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEEKOIAABKM;

#define BEEKOIAABKM_IMCCGECNGLN_CPDCAIENONJ_OFFSET UNITYSDK_OFFSET(0x14B64D40)
#define BEEKOIAABKM_IMCCGECNGLN_NAJNILLMIFD_OFFSET UNITYSDK_OFFSET(0x14B64DA0)
#define BEEKOIAABKM_IMCCGECNGLN__CTOR_OFFSET UNITYSDK_OFFSET(0x14B64D30)

inline static constexpr unsigned int BEEKOIAABKM_IMCCGECNGLN_TypeDefinitionIndex = 44170;

class BEEKOIAABKM_IMCCGECNGLN : public ::System::Object
{
public:
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::System::Single MLOMEBNJCPM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IMCCGECNGLN__CTOR_OFFSET))(this);
	}

	::System::Boolean CPDCAIENONJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IMCCGECNGLN_CPDCAIENONJ_OFFSET))(this);
	}

	::System::Single NAJNILLMIFD(::UnityEngine::Vector3 LHCBBLIBCLL)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IMCCGECNGLN_NAJNILLMIFD_OFFSET))(this, LHCBBLIBCLL);
	}
};
