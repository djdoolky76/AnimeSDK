#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBLLMMMIDJC.h"

namespace UnityEngine { class GameObject; }

#define BCJJANACDCA_JCHMBJLOPFN_OFFSET UNITYSDK_OFFSET(0x14B5E370)
#define BCJJANACDCA_LCGBMLAANHK_OFFSET UNITYSDK_OFFSET(0x14B5E300)
#define BCJJANACDCA__CTOR_OFFSET UNITYSDK_OFFSET(0x14B5E360)

inline static constexpr unsigned int BCJJANACDCA_TypeDefinitionIndex = 46305;

class BCJJANACDCA : public ::GBLLMMMIDJC
{
public:
	::UnityEngine::GameObject* NNMAMNEJJAL; // 0x10
	::System::Boolean HOKADHPFDBP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJJANACDCA__CTOR_OFFSET))(this);
	}

	::System::Void LCGBMLAANHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJJANACDCA_LCGBMLAANHK_OFFSET))(this);
	}

	::System::Void JCHMBJLOPFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJJANACDCA_JCHMBJLOPFN_OFFSET))(this);
	}
};
