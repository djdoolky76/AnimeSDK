#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CFJCNCMEEMG_NOAMKEFGMKA_JPELLCLCGEA_OFFSET UNITYSDK_OFFSET(0x1B596270)
#define CFJCNCMEEMG_NOAMKEFGMKA_OPNHAAEBIAB_OFFSET UNITYSDK_OFFSET(0x1B596280)
#define CFJCNCMEEMG_NOAMKEFGMKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B596260)

inline static constexpr unsigned int CFJCNCMEEMG_NOAMKEFGMKA_TypeDefinitionIndex = 52635;

class CFJCNCMEEMG_NOAMKEFGMKA : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* ACBMFMFOMBH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJCNCMEEMG_NOAMKEFGMKA__CTOR_OFFSET))(this);
	}

	::System::Void JPELLCLCGEA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CFJCNCMEEMG_NOAMKEFGMKA_JPELLCLCGEA_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void OPNHAAEBIAB(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CFJCNCMEEMG_NOAMKEFGMKA_OPNHAAEBIAB_OFFSET))(this, MCEDDBJIHHF);
	}
};
