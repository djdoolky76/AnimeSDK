#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class JNHKEENAHLC;
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class PGMHFOFPNIN_1;

#define KAAHBLMJAMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15B391D0)
#define KAAHBLMJAMC_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x15B39520)
#define KAAHBLMJAMC__CTOR_OFFSET UNITYSDK_OFFSET(0x15B39510)

inline static constexpr unsigned int KAAHBLMJAMC_TypeDefinitionIndex = 55027;

class KAAHBLMJAMC : public ::System::Object
{
public:
	::KNKGFOKEBLI_1<::JNHKEENAHLC*>* EJIGOOCHHFP; // 0x10
	::KNKGFOKEBLI_1<::System::Object*>* LIKJIOHDCLF; // 0x18
	::PGMHFOFPNIN_1<::System::Boolean>* FLMLDPDJGOJ; // 0x20
	::System::Int32 DCMGPGCNKEO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAHBLMJAMC__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAHBLMJAMC_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAHBLMJAMC_DMPPFLBDGIJ_OFFSET))(this);
	}
};
