#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCMCEIHMHBI.h"
#include "unitysdk/PIHBGEGMECJ.h"

class BHJJFDGDALP;

#define PENEBNLLDGI_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x18029310)
#define PENEBNLLDGI_NMPPAAGFHDN_OFFSET UNITYSDK_OFFSET(0x18029320)
#define PENEBNLLDGI__CTOR_OFFSET UNITYSDK_OFFSET(0x180294B0)

inline static constexpr unsigned int PENEBNLLDGI_TypeDefinitionIndex = 69937;

class PENEBNLLDGI : public ::PIHBGEGMECJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENEBNLLDGI__CTOR_OFFSET))(this);
	}

	::HCMCEIHMHBI NENCLCNECHM()
	{
		return ((::HCMCEIHMHBI(*)(::PVOID))((::PBYTE)hIl2Cpp + PENEBNLLDGI_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean NMPPAAGFHDN(::BHJJFDGDALP* LPAIIEGOIJP, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHJJFDGDALP*, ::System::Single))((::PBYTE)hIl2Cpp + PENEBNLLDGI_NMPPAAGFHDN_OFFSET))(this, LPAIIEGOIJP, HILCHFMJCHO);
	}
};
