#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFGDBOGFOOB;
class HINLOFJIEFL;

#define HINLOFJIEFL_KHJIONIKNBB_ODOIMGKPAJF_OFFSET UNITYSDK_OFFSET(0x19CDCCA0)
#define HINLOFJIEFL_KHJIONIKNBB_PJDABAGOFOO_OFFSET UNITYSDK_OFFSET(0x19CDC5F0)
#define HINLOFJIEFL_KHJIONIKNBB__CTOR_OFFSET UNITYSDK_OFFSET(0x19CDC5E0)

inline static constexpr unsigned int HINLOFJIEFL_KHJIONIKNBB_TypeDefinitionIndex = 64262;

class HINLOFJIEFL_KHJIONIKNBB : public ::System::Object
{
public:
	::AFGDBOGFOOB* KOHODCIHOCM; // 0x10
	::HINLOFJIEFL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_KHJIONIKNBB__CTOR_OFFSET))(this);
	}

	::System::Void PJDABAGOFOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_KHJIONIKNBB_PJDABAGOFOO_OFFSET))(this);
	}

	::System::Void ODOIMGKPAJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_KHJIONIKNBB_ODOIMGKPAJF_OFFSET))(this);
	}
};
