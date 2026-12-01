#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_AFEDAPLHFBF_POCNDLPIOGB_OFFSET UNITYSDK_OFFSET(0x17795DB0)
#define BGMLGNCIHOA_AFEDAPLHFBF__CTOR_OFFSET UNITYSDK_OFFSET(0x17795DA0)

inline static constexpr unsigned int BGMLGNCIHOA_AFEDAPLHFBF_TypeDefinitionIndex = 79310;

class BGMLGNCIHOA_AFEDAPLHFBF : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_AFEDAPLHFBF__CTOR_OFFSET))(this);
	}

	::System::Void POCNDLPIOGB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_AFEDAPLHFBF_POCNDLPIOGB_OFFSET))(this, KGJJFADDCOI);
	}
};
