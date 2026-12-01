#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJAGGEFOIAP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KEDHFCOCDEL.h"

class FJLMFCJDDHB;

#define MJHAECNOPHO_FGNIJHABPCJ_OFFSET UNITYSDK_OFFSET(0x13607DE0)
#define MJHAECNOPHO_OHFKNAEDKHG_OFFSET UNITYSDK_OFFSET(0x13607D30)

inline static constexpr unsigned int MJHAECNOPHO_TypeDefinitionIndex = 58960;

class MJHAECNOPHO : public ::System::Object
{
public:
	static ::System::Boolean OHFKNAEDKHG(::KEDHFCOCDEL& AKLDAPPMNEC, ::FJLMFCJDDHB*& BNAKMKLJMJN, ::MJAGGEFOIAP& KDALEONACGC)
	{
		return ((::System::Boolean(*)(::KEDHFCOCDEL&, ::FJLMFCJDDHB*&, ::MJAGGEFOIAP&))((::PBYTE)hIl2Cpp + MJHAECNOPHO_OHFKNAEDKHG_OFFSET))(AKLDAPPMNEC, BNAKMKLJMJN, KDALEONACGC);
	}

	static ::System::Boolean FGNIJHABPCJ(::KEDHFCOCDEL& AKLDAPPMNEC, ::MJAGGEFOIAP& KDALEONACGC)
	{
		return ((::System::Boolean(*)(::KEDHFCOCDEL&, ::MJAGGEFOIAP&))((::PBYTE)hIl2Cpp + MJHAECNOPHO_FGNIJHABPCJ_OFFSET))(AKLDAPPMNEC, KDALEONACGC);
	}
};
