#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEIFDNGEDMJ.h"
#include "unitysdk/System/Object.h"

class BIMKBELCBHA;

#define BIMKBELCBHA_KJNPFEMEHHI_FJHCGFPCGGD_OFFSET UNITYSDK_OFFSET(0x15A843D0)
#define BIMKBELCBHA_KJNPFEMEHHI__CTOR_OFFSET UNITYSDK_OFFSET(0x15A843C0)

inline static constexpr unsigned int BIMKBELCBHA_KJNPFEMEHHI_TypeDefinitionIndex = 58716;

class BIMKBELCBHA_KJNPFEMEHHI : public ::System::Object
{
public:
	::BIMKBELCBHA* FNBOEMNMCMG; // 0x10
	::IEIFDNGEDMJ HMNKEGGLKAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMKBELCBHA_KJNPFEMEHHI__CTOR_OFFSET))(this);
	}

	::System::Void FJHCGFPCGGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIMKBELCBHA_KJNPFEMEHHI_FJHCGFPCGGD_OFFSET))(this);
	}
};
