#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AMJGOLJJJBB_ILCKJPLHFAM_HMCDEMLHECA_OFFSET UNITYSDK_OFFSET(0x146D1010)
#define AMJGOLJJJBB_ILCKJPLHFAM__CTOR_OFFSET UNITYSDK_OFFSET(0x146D1000)

inline static constexpr unsigned int AMJGOLJJJBB_ILCKJPLHFAM_TypeDefinitionIndex = 79400;

class AMJGOLJJJBB_ILCKJPLHFAM : public ::System::Object
{
public:
	::System::Action* BHGEAMHFFGB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_ILCKJPLHFAM__CTOR_OFFSET))(this);
	}

	::System::Void HMCDEMLHECA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_ILCKJPLHFAM_HMCDEMLHECA_OFFSET))(this, KGJJFADDCOI);
	}
};
