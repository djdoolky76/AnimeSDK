#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGEBGDBEBAN.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define KLEAOGNADDK_MDELHDNCPMH_OFFSET UNITYSDK_OFFSET(0x16B9F6D0)
#define KLEAOGNADDK_NGIGOGHAHKM_OFFSET UNITYSDK_OFFSET(0x16B9F6F0)
#define KLEAOGNADDK_OEFFEHOEEIF_OFFSET UNITYSDK_OFFSET(0x16B75F50)
#define KLEAOGNADDK_POCMJACKNOH_OFFSET UNITYSDK_OFFSET(0x16B78530)
#define KLEAOGNADDK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B9F6E0)

inline static constexpr unsigned int KLEAOGNADDK_TypeDefinitionIndex = 66338;

class KLEAOGNADDK : public ::LGEBGDBEBAN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEAOGNADDK__CTOR_OFFSET))(this);
	}

	::System::Boolean MDELHDNCPMH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLEAOGNADDK_MDELHDNCPMH_OFFSET))(this);
	}

	::System::Void OEFFEHOEEIF(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KLEAOGNADDK_OEFFEHOEEIF_OFFSET))(this, AADBGMDGJPB);
	}

	static ::KLEAOGNADDK* POCMJACKNOH()
	{
		return ((::KLEAOGNADDK*(*)())((::PBYTE)hIl2Cpp + KLEAOGNADDK_POCMJACKNOH_OFFSET))();
	}

	::System::Boolean NGIGOGHAHKM(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KLEAOGNADDK_NGIGOGHAHKM_OFFSET))(this, AADBGMDGJPB);
	}
};
