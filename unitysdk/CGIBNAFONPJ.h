#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJNKENLCDIF.h"

class EBCLJGKEICM;
namespace UnityEngine { class Animation; }

#define CGIBNAFONPJ_EIPFFAHDLCE_OFFSET UNITYSDK_OFFSET(0x14256C50)
#define CGIBNAFONPJ_JLKDKKFLEOO_OFFSET UNITYSDK_OFFSET(0x14256C40)
#define CGIBNAFONPJ_MHNOEOGJACB_OFFSET UNITYSDK_OFFSET(0x14256C60)
#define CGIBNAFONPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14256C70)

inline static constexpr unsigned int CGIBNAFONPJ_TypeDefinitionIndex = 42516;

class CGIBNAFONPJ : public ::BJNKENLCDIF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIBNAFONPJ__CTOR_OFFSET))(this);
	}

	::EBCLJGKEICM* JLKDKKFLEOO()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIBNAFONPJ_JLKDKKFLEOO_OFFSET))(this);
	}

	::UnityEngine::Animation* EIPFFAHDLCE()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIBNAFONPJ_EIPFFAHDLCE_OFFSET))(this);
	}

	::UnityEngine::Animation* MHNOEOGJACB()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIBNAFONPJ_MHNOEOGJACB_OFFSET))(this);
	}
};
