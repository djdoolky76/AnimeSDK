#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define CFJCNCMEEMG_NHJBCNIDGGM_FKBPKJILBHP_OFFSET UNITYSDK_OFFSET(0x1B596160)
#define CFJCNCMEEMG_NHJBCNIDGGM_PKDLDKINFOL_OFFSET UNITYSDK_OFFSET(0x1B596170)
#define CFJCNCMEEMG_NHJBCNIDGGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B596150)

inline static constexpr unsigned int CFJCNCMEEMG_NHJBCNIDGGM_TypeDefinitionIndex = 52639;

class CFJCNCMEEMG_NHJBCNIDGGM : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action_1<::System::Int32>* ACBMFMFOMBH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJCNCMEEMG_NHJBCNIDGGM__CTOR_OFFSET))(this);
	}

	::System::Void FKBPKJILBHP(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CFJCNCMEEMG_NHJBCNIDGGM_FKBPKJILBHP_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void PKDLDKINFOL(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CFJCNCMEEMG_NHJBCNIDGGM_PKDLDKINFOL_OFFSET))(this, MCEDDBJIHHF);
	}
};
