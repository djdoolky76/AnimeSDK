#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EMBPCCKCMNJ_FJALPELMCCE_ACLAPALKCAL_OFFSET UNITYSDK_OFFSET(0x16126EC0)
#define EMBPCCKCMNJ_FJALPELMCCE_BHNKJPHJGLA_OFFSET UNITYSDK_OFFSET(0x16127160)
#define EMBPCCKCMNJ_FJALPELMCCE_GIFKCHJBAJN_OFFSET UNITYSDK_OFFSET(0x161272B0)
#define EMBPCCKCMNJ_FJALPELMCCE_HDJJDOKLEHK_OFFSET UNITYSDK_OFFSET(0x16126D70)
#define EMBPCCKCMNJ_FJALPELMCCE_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x16127010)
#define EMBPCCKCMNJ_FJALPELMCCE__CTOR_OFFSET UNITYSDK_OFFSET(0x16126D60)

inline static constexpr unsigned int EMBPCCKCMNJ_FJALPELMCCE_TypeDefinitionIndex = 62022;

class EMBPCCKCMNJ_FJALPELMCCE : public ::System::Object
{
public:
	::System::Action* KJCLNMIDHKH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPCCKCMNJ_FJALPELMCCE__CTOR_OFFSET))(this);
	}

	::System::Void HDJJDOKLEHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPCCKCMNJ_FJALPELMCCE_HDJJDOKLEHK_OFFSET))(this);
	}

	::System::Void ACLAPALKCAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPCCKCMNJ_FJALPELMCCE_ACLAPALKCAL_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPCCKCMNJ_FJALPELMCCE_IBODJFJAENM_OFFSET))(this);
	}

	::System::Void BHNKJPHJGLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPCCKCMNJ_FJALPELMCCE_BHNKJPHJGLA_OFFSET))(this);
	}

	::System::Void GIFKCHJBAJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPCCKCMNJ_FJALPELMCCE_GIFKCHJBAJN_OFFSET))(this);
	}
};
