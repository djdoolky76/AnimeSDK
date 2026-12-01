#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOKLONFKPAL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIJAECHFPDG.h"

namespace MoleMole { class MonoGamepadBaseList; }

#define JCILEIIMOEA_CBBJFLGCHMN_OFFSET UNITYSDK_OFFSET(0x163AC9C0)

inline static constexpr unsigned int JCILEIIMOEA_TypeDefinitionIndex = 58002;

class JCILEIIMOEA : public ::System::Object
{
public:
	static ::System::Int32 CBBJFLGCHMN(::BIJAECHFPDG LNHEKPCFHEN, ::MoleMole::MonoGamepadBaseList* KDGLIEKCDJB, ::BOKLONFKPAL CAKKEBNIHPP)
	{
		return ((::System::Int32(*)(::BIJAECHFPDG, ::MoleMole::MonoGamepadBaseList*, ::BOKLONFKPAL))((::PBYTE)hIl2Cpp + JCILEIIMOEA_CBBJFLGCHMN_OFFSET))(LNHEKPCFHEN, KDGLIEKCDJB, CAKKEBNIHPP);
	}
};
