#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/StimulusEventItem.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICAFIFEEIGO_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1CEEE4A0)
#define ICAFIFEEIGO_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x1CEEE4E0)
#define ICAFIFEEIGO_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1CEEE4C0)
#define ICAFIFEEIGO_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x1CEEE4B0)
#define ICAFIFEEIGO_ONATTACH_OFFSET UNITYSDK_OFFSET(0x1CEEE320)
#define ICAFIFEEIGO_ONDETACH_OFFSET UNITYSDK_OFFSET(0x1CEEE360)
#define ICAFIFEEIGO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1CEEE3E0)
#define ICAFIFEEIGO_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1CEEE3A0)
#define ICAFIFEEIGO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1CEEE420)
#define ICAFIFEEIGO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1CEEE4D0)
#define ICAFIFEEIGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEEE460)

inline static constexpr unsigned int ICAFIFEEIGO_TypeDefinitionIndex = 72390;

class ICAFIFEEIGO
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::StimulusEventItem>* KGOEJPMCKNF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_ONDETACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFIFEEIGO_CDOHNFKNHII_OFFSET))(this);
	}
};
