#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GIPBMOJHEBM;

#define GIPBMOJHEBM_AOAEOOJBCKD_ECLBMCBDFFN_OFFSET UNITYSDK_OFFSET(0x13A10A40)
#define GIPBMOJHEBM_AOAEOOJBCKD__CTOR_OFFSET UNITYSDK_OFFSET(0x13A10A30)

inline static constexpr unsigned int GIPBMOJHEBM_AOAEOOJBCKD_TypeDefinitionIndex = 64162;

class GIPBMOJHEBM_AOAEOOJBCKD : public ::System::Object
{
public:
	::GIPBMOJHEBM* FNBOEMNMCMG; // 0x10
	::System::Int32 KIIBMJHNODP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPBMOJHEBM_AOAEOOJBCKD__CTOR_OFFSET))(this);
	}

	::System::Void ECLBMCBDFFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIPBMOJHEBM_AOAEOOJBCKD_ECLBMCBDFFN_OFFSET))(this);
	}
};
