#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OANOMDCDOIK.h"

class CBKDCEGMIMJ;

#define JAOIDPCPPAD_CMFOCKGCINA_OFFSET UNITYSDK_OFFSET(0x16250D60)
#define JAOIDPCPPAD_CPNNECPBNNI_OFFSET UNITYSDK_OFFSET(0x16250E30)

inline static constexpr unsigned int JAOIDPCPPAD_TypeDefinitionIndex = 63306;

class JAOIDPCPPAD : public ::System::Object
{
public:
	static ::OANOMDCDOIK CMFOCKGCINA(::CBKDCEGMIMJ* IKKBEPKLJDD)
	{
		return ((::OANOMDCDOIK(*)(::CBKDCEGMIMJ*))((::PBYTE)hIl2Cpp + JAOIDPCPPAD_CMFOCKGCINA_OFFSET))(IKKBEPKLJDD);
	}

	static ::System::Boolean CPNNECPBNNI(::CBKDCEGMIMJ* IKKBEPKLJDD, ::OANOMDCDOIK DABKHOEBHFK)
	{
		return ((::System::Boolean(*)(::CBKDCEGMIMJ*, ::OANOMDCDOIK))((::PBYTE)hIl2Cpp + JAOIDPCPPAD_CPNNECPBNNI_OFFSET))(IKKBEPKLJDD, DABKHOEBHFK);
	}
};
