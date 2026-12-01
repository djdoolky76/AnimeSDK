#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GEIHIBPHKEF_CGCJKNHAAKI_AHIDMKFAOGH_OFFSET UNITYSDK_OFFSET(0x13C0D130)
#define GEIHIBPHKEF_CGCJKNHAAKI_NBNEEDCKCCF_OFFSET UNITYSDK_OFFSET(0x13C0D140)
#define GEIHIBPHKEF_CGCJKNHAAKI__CTOR_OFFSET UNITYSDK_OFFSET(0x13C0D120)

inline static constexpr unsigned int GEIHIBPHKEF_CGCJKNHAAKI_TypeDefinitionIndex = 62522;

class GEIHIBPHKEF_CGCJKNHAAKI : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_CGCJKNHAAKI__CTOR_OFFSET))(this);
	}

	::System::Void AHIDMKFAOGH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_CGCJKNHAAKI_AHIDMKFAOGH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NBNEEDCKCCF(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_CGCJKNHAAKI_NBNEEDCKCCF_OFFSET))(this, MKNHOOEHMHI);
	}
};
