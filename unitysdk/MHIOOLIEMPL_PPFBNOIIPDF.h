#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class DCJCNEAFMOK;
class MHIOOLIEMPL_GGPJOHDGHLI;

#define MHIOOLIEMPL_PPFBNOIIPDF_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15DD6E60)
#define MHIOOLIEMPL_PPFBNOIIPDF__CTOR_OFFSET UNITYSDK_OFFSET(0x15DD6E50)

inline static constexpr unsigned int MHIOOLIEMPL_PPFBNOIIPDF_TypeDefinitionIndex = 76637;

class MHIOOLIEMPL_PPFBNOIIPDF : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::MHIOOLIEMPL_GGPJOHDGHLI* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_PPFBNOIIPDF__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::DCJCNEAFMOK* HNBEBLGHHBN)
	{
		return ((::System::Void(*)(::PVOID, ::DCJCNEAFMOK*))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_PPFBNOIIPDF_FCOIGNAJIFL_OFFSET))(this, HNBEBLGHHBN);
	}
};
