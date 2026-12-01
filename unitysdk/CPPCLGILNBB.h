#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

#define CPPCLGILNBB_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1703B1F0)
#define CPPCLGILNBB_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1703B1E0)
#define CPPCLGILNBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1703B1D0)

inline static constexpr unsigned int CPPCLGILNBB_TypeDefinitionIndex = 47315;

class CPPCLGILNBB : public ::ACHLBCKPNBD
{
public:
	::System::Void _ctor(::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CPPCLGILNBB__CTOR_OFFSET))(this, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPCLGILNBB_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPCLGILNBB_NEEPDNJDOEE_OFFSET))(this);
	}
};
