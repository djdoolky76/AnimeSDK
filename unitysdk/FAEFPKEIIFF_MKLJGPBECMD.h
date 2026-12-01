#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAEFPKEIIFF;

#define FAEFPKEIIFF_MKLJGPBECMD_PDLBOLDGHNI_OFFSET UNITYSDK_OFFSET(0x1732AC30)
#define FAEFPKEIIFF_MKLJGPBECMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1732AC20)

inline static constexpr unsigned int FAEFPKEIIFF_MKLJGPBECMD_TypeDefinitionIndex = 48694;

class FAEFPKEIIFF_MKLJGPBECMD : public ::System::Object
{
public:
	::FAEFPKEIIFF* FNBOEMNMCMG; // 0x10
	::System::Boolean BBPDDIAAEKH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEFPKEIIFF_MKLJGPBECMD__CTOR_OFFSET))(this);
	}

	::System::Void PDLBOLDGHNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEFPKEIIFF_MKLJGPBECMD_PDLBOLDGHNI_OFFSET))(this);
	}
};
