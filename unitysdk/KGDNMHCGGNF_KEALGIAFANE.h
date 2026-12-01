#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ELCMHDKEEJP;
class KGDNMHCGGNF;

#define KGDNMHCGGNF_KEALGIAFANE__CTOR_OFFSET UNITYSDK_OFFSET(0x17F188A0)

inline static constexpr unsigned int KGDNMHCGGNF_KEALGIAFANE_TypeDefinitionIndex = 80366;

class KGDNMHCGGNF_KEALGIAFANE : public ::System::Object
{
public:
	::KGDNMHCGGNF* FNBOEMNMCMG; // 0x10
	::ELCMHDKEEJP* HBJOMBHDEDL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDNMHCGGNF_KEALGIAFANE__CTOR_OFFSET))(this);
	}
};
