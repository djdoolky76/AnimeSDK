#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JBDIGMDLACF.h"

class AFCJAHIPIEJ;
namespace System { class String; }

#define BFODNAHDHBB_AEAENIHJEMF_OFFSET UNITYSDK_OFFSET(0x77CD80)
#define BFODNAHDHBB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x77CD90)
#define BFODNAHDHBB_CDFLLGKAEKN_OFFSET UNITYSDK_OFFSET(0x77CE10)
#define BFODNAHDHBB_DNCGCGKIHPG_OFFSET UNITYSDK_OFFSET(0x77CD00)
#define BFODNAHDHBB_EOGLLJDCECG_OFFSET UNITYSDK_OFFSET(0x390A20)
#define BFODNAHDHBB_MJBNAAAEJHL_OFFSET UNITYSDK_OFFSET(0x77CCA0)
#define BFODNAHDHBB_MJCCODDOIKP_OFFSET UNITYSDK_OFFSET(0x77CC90)
#define BFODNAHDHBB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x77CBF0)

inline static constexpr unsigned int BFODNAHDHBB_TypeDefinitionIndex = 65328;

struct alignas(8) BFODNAHDHBB
{
	::AFCJAHIPIEJ* IMGOFPDJKDA; // 0x10

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFODNAHDHBB_TOSTRING_OFFSET))(this);
	}

	::System::Boolean EOGLLJDCECG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFODNAHDHBB_EOGLLJDCECG_OFFSET))(this);
	}

	::System::Void MJCCODDOIKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFODNAHDHBB_MJCCODDOIKP_OFFSET))(this);
	}

	::System::Int32 MJBNAAAEJHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFODNAHDHBB_MJBNAAAEJHL_OFFSET))(this);
	}

	::System::Void DNCGCGKIHPG(::System::String* NEMKIJAJPDC, ::JBDIGMDLACF& ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::JBDIGMDLACF&))((::PBYTE)hIl2Cpp + BFODNAHDHBB_DNCGCGKIHPG_OFFSET))(this, NEMKIJAJPDC, ONFHHJELJBN);
	}

	::System::Boolean AEAENIHJEMF(::System::String* DBGODLAFBDF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BFODNAHDHBB_AEAENIHJEMF_OFFSET))(this, DBGODLAFBDF);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFODNAHDHBB_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void CDFLLGKAEKN(::System::String* NEMKIJAJPDC, ::JBDIGMDLACF& ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::JBDIGMDLACF&))((::PBYTE)hIl2Cpp + BFODNAHDHBB_CDFLLGKAEKN_OFFSET))(this, NEMKIJAJPDC, ONFHHJELJBN);
	}
};
