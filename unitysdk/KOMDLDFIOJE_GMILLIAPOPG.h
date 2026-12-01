#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define KOMDLDFIOJE_GMILLIAPOPG_DPFPMMGPONM_OFFSET UNITYSDK_OFFSET(0x180B20A0)
#define KOMDLDFIOJE_GMILLIAPOPG__CTOR_OFFSET UNITYSDK_OFFSET(0x180B2090)

inline static constexpr unsigned int KOMDLDFIOJE_GMILLIAPOPG_TypeDefinitionIndex = 88022;

class KOMDLDFIOJE_GMILLIAPOPG : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_GMILLIAPOPG__CTOR_OFFSET))(this);
	}

	::System::Void DPFPMMGPONM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_GMILLIAPOPG_DPFPMMGPONM_OFFSET))(this, KGJJFADDCOI);
	}
};
