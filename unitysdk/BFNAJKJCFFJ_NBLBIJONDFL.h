#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFNAJKJCFFJ_ECKCANCHCEE;

#define BFNAJKJCFFJ_NBLBIJONDFL_KNLANLKAFFD_OFFSET UNITYSDK_OFFSET(0x153DA3E0)
#define BFNAJKJCFFJ_NBLBIJONDFL__CTOR_OFFSET UNITYSDK_OFFSET(0x153DA3D0)

inline static constexpr unsigned int BFNAJKJCFFJ_NBLBIJONDFL_TypeDefinitionIndex = 75237;

class BFNAJKJCFFJ_NBLBIJONDFL : public ::System::Object
{
public:
	::BFNAJKJCFFJ_ECKCANCHCEE* JOKIHLJDNPP; // 0x10
	::System::UInt32 PDDLLOAAJLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_NBLBIJONDFL__CTOR_OFFSET))(this);
	}

	::System::Void KNLANLKAFFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_NBLBIJONDFL_KNLANLKAFFD_OFFSET))(this);
	}
};
