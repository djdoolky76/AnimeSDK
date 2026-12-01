#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOLMANHIJKP;

#define GEEFNMGEHNC_GBLAJHDFNIO_DHIBJFFOHHE_OFFSET UNITYSDK_OFFSET(0x151DE320)
#define GEEFNMGEHNC_GBLAJHDFNIO__CTOR_OFFSET UNITYSDK_OFFSET(0x151DE310)

inline static constexpr unsigned int GEEFNMGEHNC_GBLAJHDFNIO_TypeDefinitionIndex = 87131;

class GEEFNMGEHNC_GBLAJHDFNIO : public ::System::Object
{
public:
	::System::Int32 PHNMDFPNOFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFNMGEHNC_GBLAJHDFNIO__CTOR_OFFSET))(this);
	}

	::System::Boolean DHIBJFFOHHE(::JOLMANHIJKP* HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::JOLMANHIJKP*))((::PBYTE)hIl2Cpp + GEEFNMGEHNC_GBLAJHDFNIO_DHIBJFFOHHE_OFFSET))(this, HNCJDLDAJNM);
	}
};
