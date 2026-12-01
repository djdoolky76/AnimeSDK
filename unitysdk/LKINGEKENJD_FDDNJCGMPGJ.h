#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKINGEKENJD_FDDNJCGMPGJ_PPKJAJPNFGP_OFFSET UNITYSDK_OFFSET(0x1681E0C0)
#define LKINGEKENJD_FDDNJCGMPGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1681E0B0)

inline static constexpr unsigned int LKINGEKENJD_FDDNJCGMPGJ_TypeDefinitionIndex = 44447;

class LKINGEKENJD_FDDNJCGMPGJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* PMOBJILCEFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKINGEKENJD_FDDNJCGMPGJ__CTOR_OFFSET))(this);
	}

	::System::Void PPKJAJPNFGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKINGEKENJD_FDDNJCGMPGJ_PPKJAJPNFGP_OFFSET))(this);
	}
};
