#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBDJJDJHJDI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class FEGHHFBBMPE;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define FEGHHFBBMPE_PGHJICFMNFE_GBFAAADLNFK_OFFSET UNITYSDK_OFFSET(0x154EC040)
#define FEGHHFBBMPE_PGHJICFMNFE__CTOR_OFFSET UNITYSDK_OFFSET(0x154EC030)

inline static constexpr unsigned int FEGHHFBBMPE_PGHJICFMNFE_TypeDefinitionIndex = 77902;

class FEGHHFBBMPE_PGHJICFMNFE : public ::System::Object
{
public:
	::FEGHHFBBMPE* FNBOEMNMCMG; // 0x10
	::LBDJJDJHJDI LNIOHKGKLLC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_PGHJICFMNFE__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* GBFAAADLNFK(::EFMNFHEMMBN IPLFPALKGGO)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + FEGHHFBBMPE_PGHJICFMNFE_GBFAAADLNFK_OFFSET))(this, IPLFPALKGGO);
	}
};
