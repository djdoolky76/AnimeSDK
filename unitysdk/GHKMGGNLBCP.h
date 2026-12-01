#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class ONKFDOLMLOJ;

#define GHKMGGNLBCP_GILNJGMKHDM_OFFSET UNITYSDK_OFFSET(0x198AE0D0)
#define GHKMGGNLBCP_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x198AE080)
#define GHKMGGNLBCP_ONSTART_OFFSET UNITYSDK_OFFSET(0x198AE040)
#define GHKMGGNLBCP__CTOR_OFFSET UNITYSDK_OFFSET(0x198AE0C0)

inline static constexpr unsigned int GHKMGGNLBCP_TypeDefinitionIndex = 89580;

class GHKMGGNLBCP : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKMGGNLBCP__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKMGGNLBCP_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKMGGNLBCP_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void GILNJGMKHDM(::ONKFDOLMLOJ* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::ONKFDOLMLOJ*))((::PBYTE)hIl2Cpp + GHKMGGNLBCP_GILNJGMKHDM_OFFSET))(this, KGJJFADDCOI);
	}
};
