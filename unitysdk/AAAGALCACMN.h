#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define AAAGALCACMN_CIBCOGDEANO_OFFSET UNITYSDK_OFFSET(0x18D73C70)
#define AAAGALCACMN_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x18D73A80)
#define AAAGALCACMN_KPBHKMPIFEH_OFFSET UNITYSDK_OFFSET(0x18D74370)
#define AAAGALCACMN_KPGCLEGGGEN_1_OFFSET UNITYSDK_OFFSET(0x18D743F0)
#define AAAGALCACMN_KPGCLEGGGEN_OFFSET UNITYSDK_OFFSET(0x18D741B0)
#define AAAGALCACMN__CTOR_OFFSET UNITYSDK_OFFSET(0x18D73A70)

inline static constexpr unsigned int AAAGALCACMN_TypeDefinitionIndex = 49299;

class AAAGALCACMN : public ::System::Object
{
public:
	::UnityEngine::Quaternion JJPMICGODIF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAGALCACMN__CTOR_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAGALCACMN_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Void KPGCLEGGGEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAGALCACMN_KPGCLEGGGEN_OFFSET))(this);
	}

	::UnityEngine::Quaternion KPBHKMPIFEH(::UnityEngine::Quaternion KKJGCEOIAID)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + AAAGALCACMN_KPBHKMPIFEH_OFFSET))(this, KKJGCEOIAID);
	}

	::System::Void KPGCLEGGGEN_1(::UnityEngine::Quaternion MOGJLEFJEMF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + AAAGALCACMN_KPGCLEGGGEN_1_OFFSET))(this, MOGJLEFJEMF);
	}

	::UnityEngine::Quaternion CIBCOGDEANO(::UnityEngine::Quaternion& GCEIEJJHKGD, ::UnityEngine::Quaternion& JKLAOHJKHKI)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + AAAGALCACMN_CIBCOGDEANO_OFFSET))(this, GCEIEJJHKGD, JKLAOHJKHKI);
	}
};
