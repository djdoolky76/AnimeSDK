#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

#define NMGNGKJOKKP_GKJJJDPNHNM_OFFSET UNITYSDK_OFFSET(0x1358E850)
#define NMGNGKJOKKP_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x1358E5D0)
#define NMGNGKJOKKP_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x1358E4B0)
#define NMGNGKJOKKP_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x1358E7D0)
#define NMGNGKJOKKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1358E840)

inline static constexpr unsigned int NMGNGKJOKKP_TypeDefinitionIndex = 93316;

class NMGNGKJOKKP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGNGKJOKKP__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMGNGKJOKKP_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NMGNGKJOKKP_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Int32& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Int32&))((::PBYTE)hIl2Cpp + NMGNGKJOKKP_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean GKJJJDPNHNM(::JBDIGMDLACF& HNKPIJBBEMN, ::System::Int32& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::Int32&))((::PBYTE)hIl2Cpp + NMGNGKJOKKP_GKJJJDPNHNM_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
