#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOLAKMLEODK.h"

class BMMKEEOHAPK;

#define ECPFCHCPAMD_HLBICOHEEKG_OFFSET UNITYSDK_OFFSET(0x19F22130)
#define ECPFCHCPAMD_JKIHBHJGKDG_OFFSET UNITYSDK_OFFSET(0x19F22070)
#define ECPFCHCPAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x19F22060)

inline static constexpr unsigned int ECPFCHCPAMD_TypeDefinitionIndex = 85256;

class ECPFCHCPAMD : public ::AOLAKMLEODK
{
public:
	::System::Void _ctor(::System::Int32 APJHNDJJMCK, ::BMMKEEOHAPK* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::BMMKEEOHAPK*))((::PBYTE)hIl2Cpp + ECPFCHCPAMD__CTOR_OFFSET))(this, APJHNDJJMCK, FJMKJNLDGLJ);
	}

	::System::Void JKIHBHJGKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPFCHCPAMD_JKIHBHJGKDG_OFFSET))(this);
	}

	::System::Void HLBICOHEEKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPFCHCPAMD_HLBICOHEEKG_OFFSET))(this);
	}
};
