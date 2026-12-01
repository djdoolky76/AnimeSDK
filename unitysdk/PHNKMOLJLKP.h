#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

class CFHPMFOGEFF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHNKMOLJLKP_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1877CB70)
#define PHNKMOLJLKP_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1877CAE0)
#define PHNKMOLJLKP_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1877C960)
#define PHNKMOLJLKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1877CA60)

inline static constexpr unsigned int PHNKMOLJLKP_TypeDefinitionIndex = 80914;

class PHNKMOLJLKP : public ::PBGDELEBNGA
{
public:
	::System::Collections::Generic::List_1<::CFHPMFOGEFF*>* JEIKCIDPMEL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNKMOLJLKP__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNKMOLJLKP_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNKMOLJLKP_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::PHNKMOLJLKP* FMPEKGHEDAM()
	{
		return ((::PHNKMOLJLKP*(*)())((::PBYTE)hIl2Cpp + PHNKMOLJLKP_FMPEKGHEDAM_OFFSET))();
	}
};
