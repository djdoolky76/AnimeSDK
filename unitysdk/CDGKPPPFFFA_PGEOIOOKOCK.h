#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDGKPPPFFFA_PGEOIOOKOCK_BDJNCOKKLKD_OFFSET UNITYSDK_OFFSET(0x15E4BB10)
#define CDGKPPPFFFA_PGEOIOOKOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4BB00)

inline static constexpr unsigned int CDGKPPPFFFA_PGEOIOOKOCK_TypeDefinitionIndex = 48986;

class CDGKPPPFFFA_PGEOIOOKOCK : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* EEGHOAMIFIB; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* HJDKAIDCJNP; // 0x20
	::System::Int32 IGDADEKCFMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PGEOIOOKOCK__CTOR_OFFSET))(this);
	}

	::System::Void BDJNCOKKLKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_PGEOIOOKOCK_BDJNCOKKLKD_OFFSET))(this);
	}
};
