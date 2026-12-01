#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;

#define MGPCFDNMFJO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1565EFC0)
#define MGPCFDNMFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1565EFB0)

inline static constexpr unsigned int MGPCFDNMFJO_TypeDefinitionIndex = 95619;

class MGPCFDNMFJO : public ::System::Object
{
public:
	::LLCDNGJDBDO* PHHDCIKMJBO; // 0x10
	::System::Boolean POMMGPPDGPE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPCFDNMFJO__CTOR_OFFSET))(this);
	}

	::MGPCFDNMFJO* DFKGBHLNJNB()
	{
		return ((::MGPCFDNMFJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPCFDNMFJO_DFKGBHLNJNB_OFFSET))(this);
	}
};
