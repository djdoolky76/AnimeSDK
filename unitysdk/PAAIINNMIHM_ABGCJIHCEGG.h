#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"

#define PAAIINNMIHM_ABGCJIHCEGG_BCCEHLLEHMA_OFFSET UNITYSDK_OFFSET(0x1C5DF8F0)
#define PAAIINNMIHM_ABGCJIHCEGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5DF8E0)

inline static constexpr unsigned int PAAIINNMIHM_ABGCJIHCEGG_TypeDefinitionIndex = 73775;

class PAAIINNMIHM_ABGCJIHCEGG : public ::System::Object
{
public:
	::System::Int32 POHNJGLLFEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_ABGCJIHCEGG__CTOR_OFFSET))(this);
	}

	::PAAIINNMIHM_GCPIKIAMLOC BCCEHLLEHMA(::System::Int32 OAKOLNOMOPK)
	{
		return ((::PAAIINNMIHM_GCPIKIAMLOC(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAAIINNMIHM_ABGCJIHCEGG_BCCEHLLEHMA_OFFSET))(this, OAKOLNOMOPK);
	}
};
