#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define FCJLCKKCMIP_BBMOLNFAKOL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16021CD0)
#define FCJLCKKCMIP_BBMOLNFAKOL__CTOR_OFFSET UNITYSDK_OFFSET(0x16021D50)

inline static constexpr unsigned int FCJLCKKCMIP_BBMOLNFAKOL_TypeDefinitionIndex = 55000;

class FCJLCKKCMIP_BBMOLNFAKOL : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* BCBKGKMMDNI; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_BBMOLNFAKOL__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_BBMOLNFAKOL_ONCREATEPROPERTY_OFFSET))(this);
	}
};
