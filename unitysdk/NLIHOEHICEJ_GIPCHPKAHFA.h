#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHFDLDAIEGB;

#define NLIHOEHICEJ_GIPCHPKAHFA_JELCDMAEPAB_OFFSET UNITYSDK_OFFSET(0x14EC6DA0)
#define NLIHOEHICEJ_GIPCHPKAHFA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC6D90)

inline static constexpr unsigned int NLIHOEHICEJ_GIPCHPKAHFA_TypeDefinitionIndex = 39366;

class NLIHOEHICEJ_GIPCHPKAHFA : public ::System::Object
{
public:
	::System::Int32 LCEPGOEFNCI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_GIPCHPKAHFA__CTOR_OFFSET))(this);
	}

	::System::Boolean JELCDMAEPAB(::GHFDLDAIEGB* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::GHFDLDAIEGB*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_GIPCHPKAHFA_JELCDMAEPAB_OFFSET))(this, CLNKAKKJGIA);
	}
};
