#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BEJJHBLNGDD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17FC02D0)
#define BEJJHBLNGDD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17FC11C0)
#define BEJJHBLNGDD_EHMEJGKKEGO_OFFSET UNITYSDK_OFFSET(0x17FC0DA0)
#define BEJJHBLNGDD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17FC04E0)
#define BEJJHBLNGDD__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC1020)

inline static constexpr unsigned int BEJJHBLNGDD_TypeDefinitionIndex = 44034;

class BEJJHBLNGDD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KKHJEAJOKON; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* IPHHOECDOOO; // 0x30
	::KELKHOPINGK_1<::System::Boolean>* OPOFDMMLMAN; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* OAJPIKFKAMD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJJHBLNGDD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJJHBLNGDD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BEJJHBLNGDD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Void EHMEJGKKEGO(::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::System::Void(*)(::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + BEJJHBLNGDD_EHMEJGKKEGO_OFFSET))(GIFOCLMAOPI);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJJHBLNGDD_BNAEBGCGAEL_OFFSET))(this);
	}
};
